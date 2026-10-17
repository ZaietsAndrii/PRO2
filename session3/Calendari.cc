#include "Data.hh"
#include "Event.hh"
#include "Calendari.hh"
#include <vector>
#include <iostream>

using std::vector;
using std::istream;
using std::ostream;
using std::endl;

const Calendari::EventID EoE = -1; // end-of-events

Calendari::Calendari() : _nr_events(0) {};
  
void Calendari::afegir_event(const Event& e) {
  // crea un nou slot si no hi ha slots "buits" al final del vector _events
  if (int(_events.size()) == _nr_events) _events.push_back(e);
  int pos = cerca_pos(e, -1, _nr_events);
  // _events[pos] <= e < _events[pos+1], -1 <= pos < _nr_events
  insereix_event(e, pos+1);
  ++_nr_events;
}
  
Calendari::EventID Calendari::eliminar_event(EventID id) {
    if (id == EoE or id < 0 or id >= _nr_events) throw Error();
    compacta_events(id);
    --_nr_events;
    return (id == _nr_events) ? EoE : id;
}

void Calendari::eliminar_events_acabats(const Data& d) {
  int numToshrink = 0;
  vector<bool> eventsToDelete(_nr_events);
  for (int i = 0; i < _nr_events; i++)
  {
    if (_events[i].data_final() < d) { 
      eventsToDelete[i] = true;
      numToshrink++;
    }
  }
  compacta_events(eventsToDelete);
  _nr_events -= numToshrink;
}


// Consultores

Calendari::EventID Calendari::primer_event() const {
    return _nr_events > 0 ? 0 : EoE;
}

Calendari::EventID Calendari::seguent_event(EventID id) const {
    if (id == EoE or id < 0 or id >= _nr_events) throw Error();
    return id+1 < _nr_events ? id+1 : EoE;
}


Calendari::EventID Calendari::ultim_event() const {
    return _nr_events > 0 ? _nr_events-1 : EoE; // return _nr_events-1
}

Calendari::EventID Calendari::ultim_event_en_acabar() const {
  if (es_buit()) return event_final();

  std::pair<EventID, Data> eventEndsTheLatest = { 0, _events[0].data_final() };
  for (int i = 1; i < _nr_events; i++)
  {
    if (_events[i].data_final() >= eventEndsTheLatest.second) {
      eventEndsTheLatest.first = i;
      eventEndsTheLatest.second = _events[i].data_final();
    }
  }
  return eventEndsTheLatest.first;
}


Event Calendari::consulta_event(EventID id) const {
    if (id == EoE or id < 0 or id >= _nr_events) throw Error();
    return _events[id];
}
  

bool Calendari::existeix(EventID id) const {
    return id != EoE and id >= 0 and id < _nr_events;
}
  
Calendari::EventID Calendari::event_final() {
    return EoE;
}

bool Calendari::es_buit() const {
    return _nr_events == 0;
}
  
int Calendari::num_events() const {
    return _nr_events;
}

void Calendari::en_aquesta_data(const Data& d, 
                       vector<EventID>& res) const {
    res.clear();
    for (int i = 0; i < _nr_events and _events[i].data_inici() <= d; ++i) {
      // no cal mirar els events amb data d'inici > d, cap està actiu
      // d < _events[i].data_inici() <= _events[i+1].data_inici() <= ...
      if (_events[i].conte(d)) res.push_back(i);
    }                      
}

void Calendari::busca_events(const string& descr,
                    vector<EventID>& res) const {
      res.clear();
      for (int i = 0; i < _nr_events; ++i) {
        if (_events[i].descripcio() == descr) res.push_back(i);
      }
}

int Calendari::cerca_pos(const Event& e, int l, int u) const {
      if (l+1 == u) return l;
      int m = (l+u) / 2;
      if (_events[m] <= e) // _events[m] <= e 
        return cerca_pos(e, m, u);
      else // e < _events[m]
        return cerca_pos(e, l, m);
}

    
void Calendari::insereix_event(const Event& e, int pos) {
      for (int i = _nr_events; i > pos; --i)
        _events[i] = _events[i-1];
      _events[pos] = e;  
}


void Calendari::compacta_events(vector<bool>& rmv) {
  int ff; 
  for (ff = 0; ff < _nr_events and not rmv[ff]; ++ff);
  while (ff < _nr_events) {
    // Invariante: ff es una posicion a liberar, no hay posiciones libres en 
    // _events[0..ff-1], rmv[ff] == true
    int i;
    // saltar a la primer componente no libre en _events[ff+1..n-1]
    for (i = ff+1; i < _nr_events and rmv[i]; ++i);
    if (i < _nr_events) { 
      _events[ff] = _events[i]; 
      rmv[ff] = false; // <= ff, ya no esta libre; esta linea no es estrictamente necesaria
      rmv[i] = true;   // <= la posicion i queda libre
      ++ff;   
    } else {
      ff = _nr_events; // nada que compactar, todo entre ff y _nr_events-1 esta libre
    }
  }
}
  
void Calendari::compacta_events(int pos) {
    for (int i = pos+1; i < _nr_events; ++i) 
      _events[i-1] = _events[i];
}

    
void Calendari::llegir(istream& is) {
  bool fi = false;
  while (not fi) {
    Event e;
    if (is >> e) {
      fi = (e == Event("END", Data(), Data())); // e és l'event final
      if (not fi) 
        afegir_event(e);
    } else {
      fi = true;
    }
  }
}

void Calendari::escriure(ostream& os) const {
  for (int i = 0; i < _nr_events; ++i) {
    os << _events[i] << endl;
  }
}

istream& operator>>(istream& is, Calendari& C) {
  C.llegir(is);
  return is;
} 

ostream& operator<<(ostream& os, const Calendari& C) {
  C.escriure(os);
  return os;
}   

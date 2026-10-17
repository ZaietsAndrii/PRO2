#include "Data.hh"
#include "Event.hh"
#include <iostream>
#include <string>

using std::istream;
using std::ostream;
using std::string;

Event::Event() {};

Event::Event(string descr, const Data& data_ini, 
            const Data& data_final) : _descr(descr), _dini(data_ini), _dfin(data_final) {
  if (_dini > _dfin) throw Event::Error();
}

// Alternativament es pot fer així:
// Event::Event(string descr, const Data& data_ini, 
//             const Data& data_final) { 
//   _descr = descr; _dini = data_ini; _dfin = data_final; 
//   if (_dini > _dfin) throw Event::Error();
// }

// Consultores
string Event::descripcio() const { return _descr; };
Data Event::data_inici() const { return _dini; };
Data Event::data_final() const { return _dfin; };

bool Event::operator<(const Event& b) const {
  return (_dini < b._dini) or 
         (_dini == b._dini and _dfin < b._dfin) or
         (_dini == b._dini and _dfin == b._dfin and _descr < b._descr); 
}

bool Event::operator>(const Event& b) const {
  return b < *this;
}

bool Event::operator<=(const Event& b) const {
  return *this < b or *this == b;
}

bool Event::operator>=(const Event& b) const {
  return not (*this < b);
}

bool Event::operator==(const Event& b) const {
  return _dini == b._dini and _dfin == b._dfin and _descr == b._descr;
}

bool Event::operator!=(const Event& b) const {
  return not (*this == b);
}


// I/O
void Event::escriure(ostream& os) const {
  os << _descr << ": " << _dini << " - " << _dfin;
}
void Event::llegir(istream& is) {
  is >> _descr >> _dini >> _dfin; 
  if (_dini > _dfin) throw Event::Error();
}

bool Event::conte(const Data& d) const {
 return d >= _dini && d <= _dfin;
}

bool Event::solapa_amb(const Event& b) const {
      return conte(b._dini) || 
    conte(b._dfin) || 
    b.conte(_dini) || 
    b.conte(_dfin);
} 

int Event::duracio() const {
  Data d = _dini;
  int i = 0;
  while (d <= _dfin){
      d++;
      i++;
  }
  return i;
}

ostream& operator<<(ostream& os, const Event& e) {
  e.escriure(os); 
  return os;
}

istream& operator>>(istream& is, Event& e) {
  e.llegir(is);
  return is;
}

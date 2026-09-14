#ifndef _CALENDARI_HH
#define _CALENDARI_HH
#include "Data.hh"
#include "Event.hh"
#include <utility>
#include <string>
#include <vector>

using std::string;
using std::vector;

class Calendari {
  public: 
       typedef int EventID;
       class Error {};

// Constructora
       
// Post: Crea un calendari buit
Calendari();

// Modificadores

// Post: Afegeix l'event e al calendari implicit 
// invalida tots
// els EventIDs obtinguts previament
void afegir_event(const Event& e);

// Pre: l'EventID id no ha estat invalidat per una crida prèvia
// a un mètode modificador  
// Post: Elimina l'event amb identificador (EventID) id del calendari 
// implicit, dona un error si no hi ha cap 
// event amb aquest EventID al calendari; invalida tots els
// EventIDs obtinguts previament, inclós l'EventID id
void eliminar_event(EventID id);

// Consultores

// Post: Retorna l'EventID del menor event (segons l'ordre definit
// per a la classe Event), si ha events iguals al menor
// llavors tornem l'EventID  del primer event que es va  
// afegir al calendari, o bé retorna event_final() si
// no existeix cap event al calendari 
EventID primer_event() const;

// Pre: id es l'EventID d'un event del calendari implicit
// no invalidat per una crida prèvia a un mètode modificador
// Post: Retorna l'EventID de l'event seguent a l'event amb 
// identificador id d'acord a l'ordre d'events, o event_final() si
// id correspón a l'últim event del calendari; dona 
// error si el calendari implicit no conte cap event 
// amb EventID id, o si id==event_final() 
EventID seguent_event(EventID id) const;

// Post: Retorna l'EventID de l'ultim event del calendari 
// d'acord amb l'ordre d'events, o bé retorna event_final() si
// no existeix cap event al calendari
EventID ultim_event() const;


// Pre: id != event_final(), existeix un event al calendari
// amb EventID id, i no ha estat invalidat per una crida prèvia
// a un mètode modificador 
// Post: Retorna l'event amb EventID id
Event consulta_event(EventID id) const;

// Pre: id != event_final() i no s'ha cridat a cap modificadora 
// després d'obtenir id 
// Post: Retorna cert ssi el calendari
// implicit conté un event amb EventID id
bool existeix(EventID id) const; 
  
// Post: Retorna l'EventID especial que indica la fi dels events en 
// la seqüència d'events o quan el calendari és buit i 
// cridem primer_event o ultim_event
// N.B. en general no hauria de ser 'static', cada Calendari hauria de tenir
// el seu EventID especial per a marcar la fi de la seva seqüència
// d'events
static EventID event_final();

// Post: Retorna cert ssi el calendari implícit és buit
bool es_buit() const;
  
// Post: Retorna el nombre d'events que conté el calendari implícit  
int num_events() const;

// Post: Retorna un vector amb els EventID dels 
// events que contenen en la data donada, en ordre creixent d'events
void en_aquesta_data(const Data& f, 
        vector<EventID>& res) const;

// Post: Retorna un vector ams els EventID dels
// events amb la descripcio donada descr, en ordre creixent d'events
void busca_events(const string& descr,
        vector<EventID>& res) const;
 

private:
  // Metodes privats

  // Pre: _events[l] <= e < _events[u], -1 <= l < u <= _nr_events
  // Post: cerca_pos(e, l, u) = i => _events[i] <= e < _events[i+1], -1 <= i < n
  int cerca_pos(const Event& e, int l, int u) const;

  // Post: Mou els events _event[pos..n-1] a _events[pos+1..n] i assigna _events[pos] = e, 
  // on n = _nr_events
  void insereix_event(const Event& e, int pos);

  // Pre: 0 <= pos < n = _nr_events
  // Post: Mou els events _events[pos+1..n-1] a _events[pos..n-2]
  void compacta_events(int pos);
  
  // Atributs
  vector<Event> _events; // _events[0..n-1] ordenat per ordre cronològic
                         // d'events (per ordre d'inserció en cas d'empat)
  int _nr_events;        // n = _nr_events >= 0
};
#endif 

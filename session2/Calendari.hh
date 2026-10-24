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

// Post: crea un calendario vacío
Calendari();   // ES: Calendario()  |  EN: Calendar()

// Modificadoras

// Post: añade el evento e al calendario implícito;
// invalida todos los EventIDs obtenidos previamente
void afegir_event(const Event& e);   // ES: anyadir_evento  |  EN: add_event

// Pre: el EventID id no ha sido invalidado por una llamada previa
// a un método modificador
// Post: elimina el evento con identificador (EventID) id del calendario
// implícito, da un error si no hay ningún evento con este EventID en
// el calendario; invalida todos los EventIDs obtenidos previamente,
// incluido el EventID id
void eliminar_event(EventID id);   // ES: eliminar_evento  |  EN: remove_event

// Consultoras

// Post: devuelve el EventID del menor evento (según el orden definido
// para la clase Event); si hay eventos iguales al menor,
// entonces devolvemos el EventID del primer evento que se
// añadió al calendario, o bien devuelve event_final() si
// no existe ningún evento en el calendario
EventID primer_event() const;   // ES: primer_evento  |  EN: first_event

// Pre: id es el EventID de un evento del calendario implícito
// no invalidado por una llamada previa a un método modificador
// Post: devuelve el EventID del evento siguiente al evento con
// identificador id de acuerdo con el orden de eventos, o event_final() si
// id corresponde al último evento del calendario; da
// error si el calendario implícito no contiene ningún evento
// con EventID id, o si id == event_final()
EventID seguent_event(EventID id) const;   // ES: siguiente_evento  |  EN: next_event

// Post: devuelve el EventID del último evento del calendario
// de acuerdo con el orden de eventos, o bien devuelve event_final() si
// no existe ningún evento en el calendario
EventID ultim_event() const;   // ES: ultimo_evento  |  EN: last_event


// Pre: id != event_final(), existe un evento en el calendario
// con EventID id, y no ha sido invalidado por una llamada previa
// a un método modificador
// Post: devuelve el evento con EventID id
Event consulta_event(EventID id) const;   // ES: consultar_evento  |  EN: get_event

// Pre: id != event_final() y no se ha llamado a ninguna modificadora
// después de obtener id
// Post: devuelve cierto sii el calendario
// implícito contiene un evento con EventID id
bool existeix(EventID id) const;   // ES: existe  |  EN: exists
  
// Post: devuelve el EventID especial que indica el fin de los eventos en
// la secuencia de eventos, o cuando el calendario está vacío y
// llamamos a primer_event o ultim_event
// N.B. en general no debería ser 'static': cada Calendari debería tener
// su EventID especial para marcar el fin de su secuencia
// de eventos
static EventID event_final();   // ES: evento_final  |  EN: end_event

// Post: devuelve cierto sii el calendario implícito está vacío
bool es_buit() const;   // ES: esta_vacio  |  EN: is_empty
  
// Post: devuelve el número de eventos que contiene el calendario implícito
int num_events() const;   // ES: num_eventos  |  EN: num_events

// Post: devuelve un vector con los EventID de los
// eventos que contienen la fecha dada, en orden creciente de eventos
void en_aquesta_data(const Data& f,   // ES: en_esta_fecha  |  EN: on_this_date
        vector<EventID>& res) const;

// Post: devuelve un vector con los EventID de los
// eventos con la descripción dada descr, en orden creciente de eventos
void busca_events(const string& descr,   // ES: buscar_eventos  |  EN: find_events
        vector<EventID>& res) const;
 

private:
  // Métodos privados

  // Pre: _events[l] <= e < _events[u], -1 <= l < u <= _nr_events
  // Post: cerca_pos(e, l, u) = i => _events[i] <= e < _events[i+1], -1 <= i < n
  int cerca_pos(const Event& e, int l, int u) const;   // ES: buscar_pos  |  EN: find_pos

  // Post: mueve los eventos _event[pos..n-1] a _events[pos+1..n] y asigna
  // _events[pos] = e, donde n = _nr_events
  void insereix_event(const Event& e, int pos);   // ES: insertar_evento  |  EN: insert_event

  // Pre: 0 <= pos < n = _nr_events
  // Post: mueve los eventos _events[pos+1..n-1] a _events[pos..n-2]
  void compacta_events(int pos);   // ES: compactar_eventos  |  EN: compact_events
  
  // Atributos
  vector<Event> _events; // _events[0..n-1] ordenado por orden cronológico
                         // de eventos (por orden de inserción en caso de empate)
  int _nr_events;        // n = _nr_events >= 0
};
#endif

#ifndef _CALENDARI_HH
#define _CALENDARI_HH
#include "Data.hh"
#include "Event.hh"
#include <utility>
#include <string>
#include <vector>
#include <iostream>

using std::string;
using std::vector;
using std::istream;
using std::ostream;

class Calendari {
public:
       typedef int EventID;
       class Error {};

// Constructora

// Post: Crea un calendario vacío
Calendari();


// Modificadoras

// Post: Añade el evento e al calendario implícito e
// invalida todos
// los EventIDs obtenidos previamente
void afegir_event(const Event& e);

// Pre: id no ha sido invalidado por una llamada previa
// a una modificadora
// Post: Elimina el evento con identificador (EventID) id del calendario
// implícito; da un error si no hay ningún
// evento con este EventID en el calendario; invalida todos los
// EventIDs obtenidos previamente, incluido id, y devuelve el EventID del
// Event siguiente al Event eliminado o event_final() si se elimina
// el último Event
Calendari::EventID eliminar_event(EventID id);

// Post: Elimina del calendario implícito todo evento que ya esté
// acabado en la fecha d
void eliminar_events_acabats(const Data& d);


// Consultoras

// Post: Devuelve el EventID del menor evento (según el orden definido
// para la clase Event); si hay eventos iguales al menor
// entonces devolvemos el EventID del primer evento que se
// añadió al calendario, o primer_event() == event_final() si
// no existe ningún evento en el calendario
EventID primer_event() const;

// Pre: id no ha sido invalidado por una llamada previa
// a una modificadora
// Post: Devuelve el EventID del evento siguiente al evento con
// identificador id de acuerdo con el orden descrito antes, o event_final() si
// id corresponde al último evento del calendario; da
// error si el calendario implícito no contiene ningún evento
// con EventID id, o si id==event_final()
EventID seguent_event(EventID id) const;

// Post: Devuelve el EventID del último evento del calendario
// de acuerdo con el orden descrito antes, o ultim_event() == event_final() si
// no existe ningún evento en el calendario
EventID ultim_event() const;

// Post: Devuelve el EventID del evento con fecha de finalización
// más tardía; en caso de empate, el EventID del evento más grande de acuerdo
// con el orden de eventos, o bien devuelve event_final() si
// el calendario está vacío
EventID ultim_event_en_acabar() const;


// Pre: id != event_final(), existe un evento en el calendario
// con EventID id, e id no ha sido invalidado por una llamada previa
// a una modificadora
// Post: Devuelve el evento con EventID id
Event consulta_event(EventID id) const;

// Pre: id != event_final() e id no ha
// sido invalidado por una llamada previa a una modificadora
// Post: Devuelve cierto sii el calendario
// implícito contiene un evento con EventID id
bool existeix(EventID id) const;

// Post: Devuelve cierto sii el calendario implícito está vacío
bool es_buit() const;

// Post: Devuelve el número de eventos que contiene el
// calendario implícito
int num_events() const;

// Post: Devuelve un vector con los EventID de los
// eventos que contienen la fecha dada, en orden
// creciente de eventos
void en_aquesta_data(const Data& d,
                    vector<EventID>& res) const;

// Post: Devuelve un vector con los EventID de los
// eventos con la descripción dada descr, en orden
// creciente de eventos
void busca_events(const string& descr,
                  vector<EventID>& res) const;


// E/S
// Post: lee desde el canal de entrada is una secuencia de eventos acabada
// con el evento "END" 1/1/1970 1/1/1970, y añade todos los eventos de la secuencia
// (excepto el último evento, que marca el fin) al calendario implícito, vaciando
// los contenidos previos del calendario

void llegir(istream& is = std::cin);

// Post: escribe los eventos del calendario implícito en orden de eventos
// en el canal de salida os
void escriure(ostream& os = std::cout) const;

// Post: Devuelve un EventID especial que indica el fin de los eventos en
// la secuencia de eventos (o que la secuencia está vacía);
// en general no debería ser 'static': cada Calendari puede tener
// un EventID especial para 'marcar' el fin de su secuencia
// de eventos
static EventID event_final();

private:
// Métodos privados

// Pre: _events[l] <= e < _events[u] and -1 <= l < u <= _nr_events <= _events.size()
// Post: Devuelve i tal que _events[i] <= e < _events[i+1] and -1 <= i < _nr_events
int cerca_pos(const Event& e, int l, int u) const;

// Pre: 0 <= pos < _nr_events < _events.size()
// Post: Mueve los eventos _events[pos.._nr_events-1] a _events[pos+1.._nr_events]
// y asigna e a _events[pos]
void insereix_event(const Event& e, int pos);

// Pre: rmv.size()==_nr_events
// Post: Elimina los eventos _events[j] tales que rmv[j]=true,
// "compactando" el vector _events; los elementos _events[j] tales que rmv[j]=false
// se reasignan a _events[0..n-1-k] en el orden de eventos, siendo k el número de eventos
// a eliminar y n == _nr_events
void compacta_events(vector<bool>& rmv);

// Pre: 0 <= pos < _nr_events
// Post: Elimina el evento _events[pos],
// "compactando" el vector _events; los elementos _events[pos+1.._nr_events-1]
// se reasignan a _events[pos.._nr_events-2] en el orden de eventos
void compacta_events(int pos);

vector<Event> _events; // _events[0..n-1] ordenado por orden cronológico
                       // de eventos
int _nr_events;        // 0 <= _nr_events <= _events.size()

// añade aquí los métodos privados, métodos privados de clase y atributos
// que te puedan convenir
//     ||||||||
//     VVVVVVVV

};
ostream& operator<<(ostream& os, const Calendari& C);
istream& operator>>(istream& is, Calendari& C);
#endif

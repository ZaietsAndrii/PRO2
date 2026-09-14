#ifndef _EVENT_HH
#define _EVENT_HH
#include "Data.hh"

#include <iostream>
#include <string>

using std::string; 
using std::istream; 
using std::ostream;

class Event {
public:
// Constructoras

  // Post: crea el evento con descripción vacía, y fechas de inicio
  // y fin = Data()
  Event();   // ES: Evento()  |  EN: Event()

  // Post: crea el evento con los parámetros dados o da error
  // si data_ini es posterior a data_final; da un error
  // si data_ini > data_final
  Event(string descr,   // ES: Evento(descr, ini, fin)  |  EN: Event(descr, start, end)
        const Data& data_ini, const Data& data_final);
  
  // Consultoras
string descripcio() const;   // ES: descripcion  |  EN: description
Data data_inici() const;   // ES: fecha_inicio  |  EN: start_date
Data data_final() const;   // ES: fecha_final  |  EN: end_date

// Post: devuelve cierto sii la fecha d está en el rango de fechas
// del evento implícito
bool conte(const Data& d) const;   // ES: contiene  |  EN: contains

// Operadores relacionales
// Un evento e1 = (s1, f1, d1) es menor que un evento e2 = (s2, f2, d2),
// (e1 < e2) si:
// 1) las fechas iniciales cumplen s1 < s2, o
// 2) s1 == s2 y las fechas finales cumplen f1 < f2,
// 3) s1 == s2, f1 == f2 y d1 < d2 en orden lexicográfico
// En caso contrario e1 *no* es menor que e2

// Post: devuelven cierto sii el evento implícito es menor, mayor,
// igual o diferente al evento e2, respectivamente
bool es_menor(const Event& e2) const;   // ES: es_menor  |  EN: is_less_than
bool es_major(const Event& e2) const;   // ES: es_mayor  |  EN: is_greater_than
bool igual(const Event& e2) const;   // ES: igual  |  EN: equals
bool diferent(const Event& e2) const;   // ES: diferente  |  EN: differs / not_equals


// E/S
void escriure(ostream& os = std::cout) const;   // ES: escribir  |  EN: write
void llegir(istream& is = std::cin);   // ES: leer  |  EN: read

private:
    string _descr;
    Data _dini, _dfin;
};
ostream& operator<<(ostream& os, const Event& e);
istream& operator>>(istream& is, Event& e);
#endif

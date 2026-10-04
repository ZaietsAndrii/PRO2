#ifndef _EVENT_HH
#define _EVENT_HH
#include "Data.hh"

#include <iostream>
#include <string>
#include <vector>

using std::string;
using std::vector;
using std::istream;
using std::ostream;

class Event {
public:

class Error {};

// Constructoras

// Post: Crea el evento con descripción vacía,
// y fechas de inicio y fin = Data() = Data(1,1,1970)
Event();

// Post: Crea el evento con los parámetros dados; da error
// si data_ini > data_final
Event(string descr,
      const Data& data_ini, const Data& data_final);

// Consultoras
string descripcio() const;
Data data_inici() const;
Data data_final() const;

// Definición del orden (total) de eventos e_1 < e_2
// e_1 = (s_1, f_1, d_1) < e_2 = (s_2, f_2, d_2) sii
// s_1 < s_2 or (s_1==s_2 and f_1 < f_2) or (s_1==s_2 and f_1==f_2 and d_1 < d_2)
bool operator<(const Event& e) const;
bool operator==(const Event& e) const;
bool operator<=(const Event& e) const;  // < or ==
bool operator>(const Event& e) const;   //  not <=
bool operator>=(const Event& e) const;  // not <
bool operator!=(const Event& e) const;  // not ==

// Post: Devuelve cierto sii los rangos de fechas
// del evento implícito y e tienen fechas en común
bool solapa_amb(const Event& e) const;

// Post: Devuelve cierto sii la fecha d está en
// el rango de fechas del evento implícito
bool conte(const Data& d) const;

// Post: Devuelve la duración (en días) del evento
// implícito; N.B. si data_inici == data_final
// entonces la duración del evento es 1 día
int duracio() const;

// E/S
void escriure(ostream& os = std::cout) const;
void llegir(istream& is = std::cin);

private:
    string _descr;
    Data _dini, _dfin;
};
ostream& operator<<(ostream& os, const Event& e);
istream& operator>>(istream& is, Event& e);
#endif

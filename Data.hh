#ifndef _DATA_HH
#define _DATA_HH

#include <iostream>
#include <vector>

using std::ostream;
using std::istream;
using std::vector;

class Data {
public:
// Constructoras

// Pre: cierto        // de aquí en adelante omitiremos la Pre: cuando
// // ésta sea "Pre: cierto"
// Post: crea la fecha 1 de enero de 1970 (es la fecha base
// en sistemas Unix)
Data();   // ES: Fecha()  |  EN: Date()

// Post: crea la fecha d/m/a si es correcta, p.ej., hace falta que
// d <= días del mes m (p.ej., si m=2 entonces 1 <= d <= 28 en años
// normales, y 1 <= d <= 29 en años bisiestos, etc.); da error si la
// fecha no es válida
Data(int d, int m, int a);   // ES: Fecha(d, m, a)  |  EN: Date(d, m, y)

// Métodos modificadores

// Pre: d = D (d es la fecha implícita)
// Post: d = D' siendo D' la fecha del día siguiente a D
void incr();   // ES: incrementar  |  EN: increment / next_day


// Métodos consultores

// Pre: cierto
// Post: devuelven el día del mes, el mes y el año de la fecha dada,
// respectivamente
int dia() const;   // ES: dia  |  EN: day
int mes() const;   // ES: mes  |  EN: month
int any() const;   // ES: anyo  |  EN: year

// Operadores relacionales (consultores)

// Post: devuelven cierto si y sólo si la fecha implícita
// es (cronológicamente) anterior, anterior o igual,
// posterior, posterior o igual, igual o diferente
// a la fecha f2, p.ej. f1.es_anterior_a(f2) devuelve cierto
// sii f1 es anterior a f2 (f1 < f2)
bool es_anterior_a(const Data& f2) const;   // ES: es_anterior_a  |  EN: is_before
bool es_anterior_o_igual(const Data& f2) const;   // ES: es_anterior_o_igual  |  EN: is_before_or_equal
bool es_posterior_a(const Data& f2) const;   // ES: es_posterior_a  |  EN: is_after
bool es_posterior_o_igual(const Data& f2) const;   // ES: es_posterior_o_igual  |  EN: is_after_or_equal
bool igual(const Data& f2) const;   // ES: igual  |  EN: equals
bool diferent(const Data& f2) const;   // ES: diferente  |  EN: differs / not_equals

// Métodos de clase

// Post: devuelve cierto sii la fecha d pertenece a un año bisiesto
static bool en_any_traspas(const Data& d);   // ES: en_anyo_bisiesto  |  EN: in_leap_year


// E/S

// Post: escribe la fecha implícita en el canal de salida os
void escriure(ostream& os = std::cout) const;   // ES: escribir  |  EN: write


// Post: modifica la fecha implícita con la información d/m/a leída
// desde el canal de entrada is si d/m/a es válida; da un error
// en caso contrario
void llegir(istream& is = std::cin);   // ES: leer  |  EN: read

private:
int _d, _m, _a;   // día, mes, año
  
// Atributo de clase (constante)
static const std::vector<int> _dies_mes; 
    // const vector<int> Data::_dies_mes = {31, 28, 31, 30, 31, 30, 
    //                                      31, 31, 30, 31, 30, 31}; 

// Métodos de clase privados

// Post: devuelve el número de días del mes m, 1 <= m <= 12, en el año a
static int dies_mes(int m, int a);   // ES: dias_mes  |  EN: days_in_month

// Post: devuelve cierto si la fecha d/m/a es válida
// N.B. esta función podría ser una función privada
// y no un método (ordinario o de clase), pues
// no necesita acceso a la representación de la clase
static bool es_valida(int d, int m, int a);   // ES: es_valida  |  EN: is_valid
};

// Operadores de E/S (externos a la clase)
// Uso: Data d(3,12,2025); cout << d; Data d1, d2; cin >> d1 >> d2;
ostream& operator<<(ostream& os, const Data& d); 
istream& operator>>(istream& is, Data& d);       
#endif

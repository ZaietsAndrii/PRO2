#ifndef _DATA_HH
#define _DATA_HH

#include <iostream>
#include <string>
#include <vector>

using std::istream;
using std::ostream;
using std::vector;

class Data {
public:
  class Error {}; // clase auxiliar para errores ("excepciones")

// Constructoras

// Pre: cierto
// Post: crea la fecha 1 de enero de 1970 (es la fecha base
// en sistemas Unix)
Data();

// Pre: 1 <= d <= 31 and 1 <= m <= 12 and a >= 1970
// Post: crea la fecha d/m/a si es correcta; es necesario que
// d <= días del mes m en el año a (p.ej., si m=2
// entonces 1 <= d <= 28 en años normales, y 1 <= d <= 29 en años
// bisiestos)
Data(int d, int m, int a);

// Métodos modificadores

// Uso: ++d
// Equivale a d.incr(), pero devolviendo el objeto implícito (d)
Data& operator++();

// Uso: d++
// Equivale a d.incr(), pero devolviendo el valor
// previo al incremento del objeto implícito
Data operator++(int);

// Uso: Data d(...);  int n; ... ; d += n;
// Pre: n >= 0 and d = D
// Post: d = D', donde D' es la fecha n días después de D
// y devuelve el objeto implícito
Data& operator+=(int n);


// Consultores

// Post: devuelven el día del mes,
// el mes y el año de la fecha dada,
// respectivamente
int dia() const;
int mes() const;
int any() const;

// Operadores relacionales
bool operator<(const Data& f2) const;
bool operator<=(const Data& f2) const;
bool operator>(const Data& f2) const;
bool operator>=(const Data& f2) const;
bool operator==(const Data& f2) const;
bool operator!=(const Data& f2) const;

// Uso: Data res = Data(29,7,2026) + 7;
// Pre: n >= 0
// Post: Devuelve la fecha resultante de añadir n
// días a la fecha implícita
Data operator+(int n) const;

// Uso: cout << "Han pasado " << d1 - d2 << " días
//              desde " << d2 << endl;
// Pre: La fecha implícita es >= dini
// Post: Devuelve cuántos días han pasado entre dini
// y la fecha implícita
int operator-(const Data& dini) const;

// Métodos de clase

// Post: Devuelve cierto sii la fecha d pertenece a un año bisiesto
static bool en_any_traspas(const Data& d);

// E/S

// Post: Escribe la fecha implícita en el canal de salida os
// (cout por defecto)
void escriure(ostream& os = std::cout) const;

// Post: La fecha implícita pasa a ser la fecha leída d/m/a
// (p.ej., 31/12/1999, incluidas las barras de separación)
// desde el canal de entrada (cin por defecto); no hace nada si
// la fecha leída no es válida
void llegir(istream& is = std::cin);

private:
// Atributos
int _d, _m, _a;

// Métodos privados

// Pre: D es el valor de la fecha implícita
// Post: el valor de la fecha implícita corresponde
// al día siguiente a D
void incr();

// Pre: d = D and n >= 0, siendo d la fecha implícita
// Post: d = D' siendo D' la fecha correspondiente a n días
// después de la fecha D
void afegir_dies(int n);

// Atributo de clase
static const std::vector<int> _dies_mes;
  // En Data.cc:
  // const vector<int> Data::_dies_mes = {31, 28, 31, 30,
  //                   31, 30, 31, 31, 30, 31, 30, 31};

// Métodos de clase privados

// Pre: 1 <= m <= 12 and a >= 1970
// Post: Devuelve cuántos días tiene el mes m en el año a
static int dies_mes(int m, int a);

// Post: Devuelve cierto sii d/m/a es válida, es decir,
// 1 <= d <= dies_mes(m,a), 1 <= m <= 12 y a >= 1970
static bool es_valida(int d, int m, int a);
};

// Operadores de E/S (externos a la clase)
// Uso: Data d("3/12/2025"); cout << d;
//     Data d1, d2; cin >> d1 >> d2;
ostream& operator<<(ostream& os, const Data& d);
istream& operator>>(istream& is, Data& d);
#endif

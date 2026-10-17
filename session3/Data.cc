#include <iostream>
#include <string>
#include <vector>

#include <iomanip>    // només en el .cc doncs només es necessiten
#include <ctime>      // per a implementar

#include "Data.hh"

using std::string;
using std::istream;
using std::ostream;
using std::setfill;
using std::setw;

const std::vector<int> Data::_dies_mes = {31, 28, 31, 30, 31, 30, 
  31, 31, 30, 31, 30, 31};

// Funció "privada" (no és part de la classe)
bool es_bisiesto(int y) {
  return (y % 400 == 0) or (y % 4 == 0 and y % 100 != 0);
}

// Mètodes de classe
bool Data::en_any_traspas(const Data& d) {
  return es_bisiesto(d.any());
}


// Privats
bool Data::es_valida(int d, int m, int a) {
  if (m < 1 or m > 12 or a < 1970 or d < 1) return false;
  return d <= Data::dies_mes(m, a);
}

int Data::dies_mes(int m,int a) {
  int res = _dies_mes[m - 1];
  if (m == 2 and es_bisiesto(a))
    res = 29;
  return res;
}

Data::Data() : _d(1), _m(1), _a(1970) {} // <= amb llista d'inicialitzacions 

// Alternativament podem fer
// Data::Data() {
//  _d = _m = 1;
//  _a = 1970;
// }


Data::Data(int d, int m, int a) {
  if (!es_valida(d, m, a)) throw Error();
  _d = d;
  _m = m;
  _a = a;
}

// Pre: d = D i n >= 0
// Post: d = D + n dies
void Data::afegir_dies(int n) {
  while (n > 0){
    incr();
    n--;
  }
  
}


void Data::incr() {
  _d++;
  if (!es_valida(_d, _m, _a)) {
    _d = 1;
    _m++;
    if(!es_valida(_d, _m, _a)) {
      _m = 1;
      _a++;
      if(!es_valida(_d, _m, _a)) throw Error();
    }
  }
}

Data& Data::operator++() {
  incr(); return *this;
}

Data Data::operator++(int) {
  Data old_value = *this;
  incr();
  return old_value;
}

Data& Data::operator+=(int n) {
  if (n < 0) throw Error();
  afegir_dies(n);
  return *this;
}
  
int Data::dia() const { return _d; }
int Data::mes() const { return _m; }
int Data::any() const { return _a; }

bool Data::operator<(const Data& f2) const {
  return (_a < f2._a) || (_a == f2._a && _m < f2._m) || (_a == f2._a && _m == f2._m && _d < f2._d);
}

bool Data::operator<=(const Data& f2) const {
  return (*this < f2) or (*this == f2);
}
  
bool Data::operator>(const Data& f2) const {
  return not (*this <= f2);
}

bool Data::operator>=(const Data& f2) const {
  return not (*this < f2);
}

bool Data::operator==(const Data& f2) const {
  return _d == f2._d and _m == f2._m and _a == f2._a;
}

bool Data::operator!=(const Data& f2) const {
  return not (*this == f2);
}

Data Data::operator+(int n) const {
  Data tmp = *this;
  tmp += n;
  return tmp;
}

int Data::operator-(const Data& dini) const {
  if (*this < dini) throw Error();
  Data tmp = dini;
  int i = 0;
  while (*this > tmp)
  {
    tmp.incr();
    i++;
  }
  return i;
}

void Data::escriure(ostream& os) const {
  os << setfill('0') << setw(2) << _d << "/";
  os << setfill('0') << setw(2) << _m << "/"; 
  os << setw(4) << _a;
}
   
void Data::llegir(istream& is) {
  int d, m, a; char sep = '/'; 
  is >> d >> sep >> m >> sep >> a;
  if (es_valida(d,m,a)) {
    _d = d; _m = m; _a = a;
  }
}

ostream& operator<<(ostream& os, const Data& d) {
  d.escriure(os); return os;
}

istream& operator>>(istream& is, Data& d) {
  d.llegir(is); return is;
}


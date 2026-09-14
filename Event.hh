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
// Constructores

  // Post: Crea l'event amb descripcio buida, i dates d'inici 
  // i fi = Data()
  Event();

  // Post: Crea l'event amb els parametres donats o dona error 
  // si data_ini es posterior a data_final; dona un error 
  // si data_ini > data_final 
  Event(string descr, 
        const Data& data_ini, const Data& data_final);
  
  // Consultores
string descripcio() const;
Data data_inici() const;
Data data_final() const;

// Post: retorna cert ssi la data d està en el rang de dates de l'event implicit
bool conte(const Data& d) const;

// Operadors relacionals
// Un event e1 = (s1, f1, d1) es menor que un event e2 = (s2, f2, d2), 
// (e1 < e2) si:
// 1) les dates inicials compleixen s1 < s2, o  
// 2) s1 == s2 i les dates finals compleixen f1 < f2, 
// 3) s1 == s2, f1 == f2 i d1 < d2 en ordre lexicografic 
// Altrament e1 *no* és menor que e2

// Post: retornen cert ssi l'event implícit és menor, major, igual o
// diferent a l'event e2, respectivament
bool es_menor(const Event& e2) const;
bool es_major(const Event& e2) const;
bool igual(const Event& e2) const;
bool diferent(const Event& e2) const;


// I/O
void escriure(ostream& os = std::cout) const;
void llegir(istream& is = std::cin);

private:
    string _descr;
    Data _dini, _dfin;
};
ostream& operator<<(ostream& os, const Event& e);
istream& operator>>(istream& is, Event& e);
#endif

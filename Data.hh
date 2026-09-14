#ifndef _DATA_HH
#define _DATA_HH

#include <iostream>
#include <vector>

using std::ostream;
using std::istream;
using std::vector;

class Data {
public:
// Constructores

// Pre: cert        // d'aqui endavant ometrem la Pre: quan 
                    // aquesta sigui "Pre: cert" 
// Post: crea la data 1 de gener de 1970 (és la data base 
// en sistemes Unix)
Data();

// Post: crea la data d/m/a si és correcta, p.e., cal que 
// d <= dies del mes m (p.e., si m=2 
// llavors 1 <= d <= 28 en anys normals, i 1 <= d <= 29 en anys 
// de traspàs, etc.); dona error si la data no és vàlida
Data(int d, int m, int a);

// Mètodes modificadors

// Pre: d = D (d és la data implícita)
// Post: d = D' sent D' la data del dia següent a D
void incr(); 


// Mètodes consultors

// Pre: cert
// Post: retornen el dia del mes,
// el mes i l'any de la data donada,
// respectivament
int dia() const;
int mes() const;
int any() const;

// Operadors relacionals (consultors)  

// Post: retornen cert si i només si la data ímplicita
// és (cronològicament) anterior, anterior o igual,
// posterior, posterior o igual, igual o diferent
// a la data f2, p.e. f1.es_anterior_a(f2) retorna cert
// ssi f1 és anterior a f2 (f1 < f2) 
bool es_anterior_a(const Data& f2) const;
bool es_anterior_o_igual(const Data& f2) const;
bool es_posterior_a(const Data& f2) const;
bool es_posterior_o_igual(const Data& f2) const;
bool igual(const Data& f2) const;
bool diferent(const Data& f2) const;

// Mètodes de classe

// Post: retorna cert ssi la data d pertany aun any de traspàs    
static bool en_any_traspas(const Data& d);


// I/O

// Post: Escriu la data implícita en el canal de sortida os  
void escriure(ostream& os = std::cout) const;


// Post: Modifica la data implícita amb la informació d/m/a llegida
// des del canal d'entrada is si d/m/a és vàlida; dona un error altrament  
void llegir(istream& is = std::cin);

private:
int _d, _m, _a;   // dia, ms, any
  
// Atribut de classe (constant) 
static const std::vector<int> _dies_mes; 
    // const vector<int> Data::_dies_mes = {31, 28, 31, 30, 31, 30, 
    //                                      31, 31, 30, 31, 30, 31}; 

// Mètodes de classe privat

// Post: retorna el nombre de dies del mes m, 1 <= m <= 12,
// en l'any a
static int dies_mes(int m, int a);

// Post: retorna cert si la data d/m/a és vàlida
// N.B. aquesta funció podria ser una funció privada
// i no un mètode (ordinari o de classe) doncs
// no necessita accés a la representació de la classe
static bool es_valida(int d, int m, int a);
};

// Operadors d'I/O (externs a la classe)
// Ús: Data d(3,12,2025); cout << d; Data d1, d2; cin >> d1 >> d2;
ostream& operator<<(ostream& os, const Data& d); 
istream& operator>>(istream& is, Data& d);       
#endif

#ifndef CuaIOParInt_HH
#define CuaIOParInt_HH

#include "ParInt.hh"
#include <queue>
using std::queue;

void llegirCuaParInt(queue<ParInt>& c);
// Pre: c es vacía; el canal estándar de entrada contiene un
// número par de enteros, acabado por el par 0 0
// Post: se han encolado en c los elementos leídos hasta el 0 0 (no incluido)

void escriureCuaParInt(queue<ParInt> c);
// Pre: cierto
// Post: se han escrito en el canal estándar de salida los elementos de c

#endif

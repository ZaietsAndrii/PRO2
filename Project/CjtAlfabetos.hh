#ifndef _CJT_ALFABETOS
#define _CJT_ALFABETOS
#include <string>
#include "Alfabeto.hh"
#include <map>


using namespace std;

// -------------------------------------------------------------------------------
// CjtAlfabetos
// -------------------------------------------------------------------------------
//
// Se trata de un diccionario en el que la clave es el identificador y el
// valor es el alfabeto

class CjtAlfabetos {
public:

// Constructores, dtor y asignación

/** ctor por defecto
      Pre: cierto
      Post: crea un conjunto de alfabetos vacío
*/
  CjtAlfabetos();

  /** copy ctor
      Pre: cierto
      Post: crea un conjunto de alfabetos como copia del conjunto ca
*/
  CjtAlfabetos(const CjtAlfabetos& ca);

/**
      Pre: cierto
      Post: destruye el conjunto de alfabetos implícito
*/
~CjtAlfabetos();

/**
      Pre:
      Post: el conjunto implícito tiene los mismos contenidos que ca
*/
CjtAlfabetos& operator=(const CjtAlfabetos& ca);

// Consultoras

/**
      Pre: cierto
      Post: Devuelve el número de alfabetos que contiene el conjunto de alfabetos
*/
int size() const;

/**
      Pre: cierto
      Post: Devuelve cierto si y solo si el conjunto de alfabetos contiene un alfabeto con el identificador p
*/
bool exists(const string &p) const;

/**
      Pre: tanto t como c pertenecen al "alfabeto de interés"
      Post: devuelve el resultado de codificar por sustitución el carácter t con el carácter c de una clave, como miembros
      del "alfabeto de interés"
*/
  char encriptar (char t, char c) const;

/**
      Pre: tanto t como c pertenecen al "alfabeto de interés"
      Post: devuelve el resultado de decodificar por sustitución el carácter t con el carácter c de una clave, como miembros
      del "alfabeto de interés"
*/
  char desencriptar(char t, char c) const;

// Modificadoras

/**
      Pre: cierto
      Post: Devuelve cierto o falso según si existía o no un alfabeto con el identificador p en el conjunto de alfabetos;
      si no existía, se ha añadido al conjunto de alfabetos un alfabeto con identificador p y contenido alf
*/
bool add(const string &p, const string& alf);

/**
      Pre: cierto
      Post: hi_es indica si existía un alfabeto en el conjunto de alfabetos con identificador p; si es cierto, te_missatges indica si tenía algún mensaje;
      si existía y no tenía ningún mensaje, se ha borrado del conjunto de alfabetos
*/
  void erase(const string &p, bool& hi_es, bool& te_missatges);

/**
      Pre: alf es un alfabeto del conjunto de alfabetos
      Post: el número de mensajes de alf se incrementa en uno
*/
  void inc (const string& alf);

/**
      Pre: alf es un alfabeto del conjunto de alfabetos
      Post: el número de mensajes de alf se decrementa en uno
*/
void dec (const string& alf);

/**
      Pre:  cierto
      Post: el alfabeto con identificador alf se convierte en el "alfabeto de interés"
 */
void set_alf(const string& alf);

  // Entrada/salida

  /** Operación de lectura del conjunto de alfabetos
      Pre: El canal estándar de entrada contiene un entero P >= 0, seguido de P pares (identificador, alfabeto), donde
           los identificadores son strings no repetidos y los alfabetos están formados por una única línea de caracteres ASCII
           entre 32 y 126; el conjunto de alfabetos es vacío
      Post: El conjunto de alfabetos contiene un conjunto de P alfabetos con los identificadores y contenidos leídos

*/
void read();

 /** Operación de escritura del conjunto de alfabetos por orden alfabético de identificador
      Pre: cierto
      Post: Se ha escrito el identificador <em>p</em> y el contenido de todos los alfabetos del p.i. por el canal estándar de salida en orden creciente por identificador <em>p</em>
*/
void print() const;


private:
    // Escribe aquí tu representación de los objetos de la clase y agrega
    // las cabeceras de métodos privados que puedan serte útiles
    // Solo podéis hacer cambios en esta parte, no se puede hacer NINGUN
    // CAMBIO en el public:
    // Ha de usarse obligatoriamente memoria dinámica para la implementación final de esta clase
    // y no usar ninguno de los contenedores (vector, list, map, ...) de la STL
    map<string, Alfabeto> idToAlph;
    map<string, Alfabeto>::iterator itAlphOfInterest;
};
#endif

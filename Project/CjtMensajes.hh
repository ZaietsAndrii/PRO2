#ifndef _CJT_MENSAJES
#define _CJT_MENSAJES
#include <string>
#include <map>
// añadir aqui #include's adicionales necesarios para definir la representación
// de la clase

#include "Mensaje.hh"
#include "CjtAlfabetos.hh"

using namespace std;

// -------------------------------------------------------------------------------
// CjtMensajes
// -------------------------------------------------------------------------------
//
// Se trata de un diccionario en el que la clave es el identificador y el
// valor es el mensaje.

class CjtMensajes {
public:

// Constructora

/** Ctor por defecto
      Pre: cierto
      Post: crea un conjunto de mensajes vacío
*/
CjtMensajes();

// Consultoras

/**
      Pre: cierto
      Post: El resultado es el número de mensajes del conjunto de mensajes
*/
int size() const;

/**
      Pre: cierto
      Post: El resultado indica si existe un mensaje en el conjunto con el identificador p
*/
bool exists(const string &p) const;

// Modificadoras

/**
      Pre: cierto
      Post: El resultado indica si existía o no un mensaje en el conjunto con el identificador p; si no existía, se ha añadido al conjunto un mensaje con
      identificador p, alfabeto ida y contenido miss
*/
bool add(const string& p,  const string& ida, const string& miss);

/**
      Pre: cierto
      Post: El resultado indica si existía o no un mensaje en el conjunto con identificador p; si existía,
      se ha borrado del conjunto e ida es su alfabeto
*/
bool erase(const string& p, string& ida);


// Codificar y decodificar

/**
      Pre: si idm pertenece al conjunto de mensajes, entonces el alfabeto pertenece
      al conjunto de alfabetos ca, y clave
      está escrita con el mismo alfabeto que el mensaje

      Post:  si idm es un mensaje del conjunto de mensajes entonces ok == true,
      codif es la codificación por sustitución del mensaje de id idm
      con clave clave, y el alfabeto de interés de ca pasa a ser
      el alfabeto de idm; si idm no es un mensaje del conjunto entonces ok == false
*/
  void encriptar (const string& idm, CjtAlfabetos& ca, const string& clave, string& codif, bool& ok) const;

/**
      Pre: b > 0
      Post:  si idm es un mensaje del conjunto de mensajes
      entonces ok == true y codif es la codificación por permutación
      del mensaje de id idm en bloques de tamaño b; en caso contrario, si idm no es
      el identificador de un mensaje existente entonces ok == false
*/
  void encriptar (const string& idm, int b, string& codif, bool& ok) const;



// Entrada/salida

/** Lectura de un conjunto de mensajes
      Pre: El canal estándar de entrada contiene un entero P seguido de P pares (identificador, mensaje), donde
           los identificadores son strings no repetidos y los mensajes están formados por una única línea de caracteres ASCII
           entre 32 y 126; el conjunto de mensajes es vacío
      Post: El conjunto de mensajes contiene un conjunto de P mensajes con los identificadores y contenidos leídos; el conjunto
      de alfabetos ca recibe los incrementos
      del número de mensajes por cada alfabeto implicado
*/
void read(CjtAlfabetos& ca);

/**
      Pre: cierto
      Post: Se ha escrito el identificador y el contenido de todos los mensajes del conjunto de mensajes implícito por el canal estándar de salida
      en orden creciente por identificador <em>p</em>
*/
void print() const;

private:
    // Escribe aquí tu representación de los objetos de la clase y agrega
    // las cabeceras de métodos privados que puedan serte útiles
    // Solo podéis hacer cambios en esta parte, no se puede hacer NINGUN
    // CAMBIO en el public:
      map<string, Mensaje> idToMsg;

};
#endif

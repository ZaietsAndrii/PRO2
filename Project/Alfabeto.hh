#ifndef _ALFABETO
#define _ALFABETO

#include <string>
#include <iostream>

// añadir aqui #include's adicionales necesarios para definir la representación
// de la clase

using namespace std;

// -------------------------------------------------------------------------------
// Alfabeto
// -------------------------------------------------------------------------------
//
// Se trata de un subconjunto ordenado de la tabla ASCII (32-126)


class Alfabeto {
public:

/** Ctor por defecto
      Pre cierto
      Post Crea un alfabeto vacío
*/
  Alfabeto();

/**
      Pre a no contiene caracteres repetidos
      Post Crea un alfabeto con los caracteres de a y 0 mensajes
*/
  Alfabeto(const string& a);

/**
      Pre cierto
      Post El resultado indica si el alfabeto tiene o no algún mensaje
*/
  bool has_messages() const;


/** Encriptación por sustitución
      Pre Tanto t como c pertenecen al alfabeto implícito
      Post devuelve el resultado de codificar por sustitución el carácter t con el carácter c de una clave, como miembros
      del alfabeto
*/
char encriptar(char t, char c) const;

/** Desencriptación por sustitución
      Pre Tanto t como c pertenecen al alfabeto implícito
      Post devuelve el resultado de decodificar por sustitución el carácter t con el carácter c de una clave, como miembros
      del alfabeto
*/
char desencriptar(char t, char c) const;

/**
      Pre cierto
      Post el número de mensajes del alfabeto se incrementa en uno
*/
void inc();


/**
      Pre cierto
      Post el número de mensajes del alfabeto se decrementa en uno
*/
void dec();


// Entrada/salida

/** Lectura de un alfabeto
    Pre El canal estándar de entrada contiene un par (identificador, alfabeto), donde
         el alfabeto está formado por una única línea de caracteres ASCII
           entre 32 y 126; el alfabeto es vacío
    Post El alfabeto implícito es un alfabeto con el identificador y contenido leídos

*/
void read();

/** Escritura de un alfabeto
      Pre cierto
      Post Se ha escrito el alfabeto implícito por el canal estándar de salida
*/
void print() const;

private:
    // Escribe aquí tu representación de los objetos de la clase y agrega
    // las cabeceras de métodos privados que puedan serte útiles
    // Solo podéis hacer cambios en esta parte, no se puede hacer NINGUN
    // CAMBIO en el public:
    string id;
    bool isSpecial;
    string alph;
    int numMsgs;

    bool isInterval() const;
};
#endif

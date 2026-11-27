#ifndef _MENSAJE
#define _MENSAJE

#include <string>
// añadir aqui #include's adicionales necesarios para definir la representación
// de la clase

#include "CjtAlfabetos.hh"

using namespace std;

// -------------------------------------------------------------------------------
// Mensaje
// -------------------------------------------------------------------------------
//
// Se trata de un texto representado por una string y el identificador
// del alfabeto

class Mensaje {
public:

// Constructores

/**
      Pre: cierto
      Post: crea un mensaje vacío
*/
  Mensaje();

/**
      Pre: cierto
      Post: crea un mensaje con texto s y alfabeto vacío (Alfabeto())
*/
  Mensaje(const string& s);

/**
      Pre: s está escrito con el alfabeto a
      Post: crea un mensaje con texto s y alfabeto a
*/
  Mensaje(const string& a, const string& s);


// Consultoras

/**
      Pre: <em>cierto</em>
      Post: El resultado es el alfabeto del mensaje implícito
*/
  string consultar_alfabeto();


// Codif & decodif

/**
      Pre: el alfabeto del mensaje está en el conjunto de alfabetos ca y clave está escrita en el mismo
      Post: codif es el resultado de codificar el mensaje por sustitución con clave clave; el "alfabeto de interés" de ca pasa a ser el alfabeto del
      mensaje implícito
*/
  void encriptar(CjtAlfabetos& ca, const string& clave, string& codif) const;

/**
      Pre: b>0
      Post: codif es el resultado de codificar el mensaje por permutación con tamaño de bloque b
*/
  void encriptar(int b, string& codif) const;


/**
      Pre: el alfabeto del mensaje está en el conjunto ca y clave está escrita en el mismo
      Post: <em>decodif</em> es el resultado de decodificar el p.i. por sustitución con clave <em>clave</em>; el punto de interés de ca pasa a ser el alfabeto del p.i.
*/
  void desencriptar(CjtAlfabetos& ca, const string& clave, string& decodif) const;

/**
      Pre: <em>b>0</em>
      Post: <em>decodif</em> es el resultado de decodificar el p.i. por permutación con tamaño de bloque <em>b</em>
*/
  void desencriptar(int b, string& decodif) const;

// Entrada/salida

/**
      Pre: El canal estándar de entrada contiene un par (id alf, mensaje), donde
           el mensaje está formado por caracteres ASCII
           entre 32 y 126; el p.i. es vacío
      Post: El p.i. contiene un mensaje con los identificadores y contenidos leídos
*/
void read();

/**
      Pre: <em>cierto</em>
      Post: Se ha escrito el alfabeto y el texto del p.i.
*/
void print() const;

private:
    // Escribe aquí tu representación de los objetos de la clase y agrega
    // las cabeceras de métodos privados que puedan serte útiles
    // Solo podéis hacer cambios en esta parte, no se puede hacer NINGUN
    // CAMBIO en el public:
    string alphId;
    string text;
};
#endif

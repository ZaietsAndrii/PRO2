#ifndef CLASS_ParInt_HH
#define  CLASS_ParInt_HH

#include <iostream>
using namespace std;

class ParInt {

private:

  int p;
  int s;

public:

  //Constructoras

ParInt();
  /* Pre:  cierto */
  /* Post: el resultado es el parint (0,0) */
ParInt(int a,int b);
 /* Pre:  cierto */
  /* Post: el resultado es el parint (a,b) */

  //Consultoras

int primer() const;
  /* Pre:  cierto*/
  /* Post: devuelve el valor de p */
int segon() const;
  /* Pre:  cierto*/
  /* Post: devuelve el valor de s */

  //Entrada/salida

bool llegir();
  /* Pre:  cierto*/
  /* Post: lee dos enteros y los asigna al parámetro implícito; además, */
        /* si lee el par 0 0 devuelve falso, en caso contrario devuelve cierto */
void escriure();
  /* Pre: cierto */
  /* Post: escribe el parámetro implícito por la salida estándar */

};
#endif

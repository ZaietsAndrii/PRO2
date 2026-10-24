/** @file Paquete.hh
    @brief Especificación de la clase Paquete.
*/

#ifndef PAQUETE_HH
#define PAQUETE_HH

#ifndef NO_DIAGRAM
#include <iostream>
#include <string>
#endif
using namespace std;

/** @class Paquete
    @brief Representa un paquete pendiente de entrega.

    Un paquete tiene un peso natural y un destino. En este ejemplo usamos
    destino == "hospital", que corresponde a medicamentos, y
    destino == "refugio", que corresponde a alimentos.
*/
class Paquete {
private:
    int peso;
    string destino;

public:
    /** @brief Creadora por defecto.
        \pre Cierto.
        \post El resultado es un paquete de peso 0 destinado al hospital.
    */
    Paquete();

    /** @brief Creadora con datos.
        \pre p >= 0
        \post El resultado es un paquete de peso p y destino d.
    */
    Paquete(int p, string d);

    /** @brief Consultora del peso.
        \pre Cierto.
        \post El resultado es el peso del parámetro implícito.
    */
    int consultar_peso() const;

    /** @brief Consultora del destino.
        \pre Cierto.
        \post El resultado es el destino del parámetro implícito.
    */
    string consultar_destino() const;

    /** @brief Escritura de un paquete.
        \pre Cierto.
        \post Se han escrito el peso y el destino del parámetro implícito.
    */
    void escribir() const;
};

#endif

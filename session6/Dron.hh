/** @file Dron.hh
    @brief Especificación de la clase Dron.
*/

#ifndef DRON_HH
#define DRON_HH

#include "Paquete.hh"

#ifndef NO_DIAGRAM
#include <list>
#include <iostream>
#include <string>
#endif

/** @class Dron
    @brief Representa un dron de reparto.

    Un dron puede estar preparado o no. Si está preparado, tiene un peso máximo,
    un peso actual, un destino de misión y una lista de paquetes cargados.
*/
class Dron {
private:
    bool preparado;
    int peso_maximo;
    int peso_actual;
    string destino_mision;
    std::list<Paquete> carga;

public:
    /** @brief Creadora por defecto.
        \pre Cierto.
        \post El resultado es un dron no preparado y sin carga.
    */
    Dron();

    /** @brief Prepara el dron para una nueva misión.
        \pre pmax >= 0 y el dron no está preparado.
        \post El dron queda preparado, vacío, con peso máximo pmax y destino d.
    */
    void preparar(int pmax, string d);

    /** @brief Consulta si el dron está preparado.
        \pre Cierto.
        \post El resultado indica si el dron está preparado.
    */
    bool esta_preparado() const;

    /** @brief Consultora del peso máximo.
        \pre El dron está preparado.
        \post El resultado es el peso máximo del dron.
    */
    int consultar_peso_maximo() const;

    /** @brief Consultora del peso actual.
        \pre El dron está preparado.
        \post El resultado es la suma de los pesos de los paquetes cargados.
    */
    int consultar_peso_actual() const;

    /** @brief Consultora del destino de la misión.
        \pre El dron está preparado.
        \post El resultado es el destino de la misión del dron.
    */
    string consultar_destino_mision() const;

    /** @brief Consulta si un paquete cabe en el dron.
        \pre El dron está preparado.
        \post El resultado indica si p tiene el destino adecuado y puede añadirse sin
              superar el peso máximo.
    */
    bool cabe_paquete(const Paquete& p) const;

    /** @brief Añade un paquete al dron.
        \pre El dron está preparado y p cabe en el dron.
        \post p se ha añadido a la carga del dron.
    */
    void anadir_paquete(const Paquete& p);

    /** @brief Realiza la entrega.
        \pre El dron está preparado.
        \post El dron queda no preparado y vacío.
    */
    void realizar_entrega();

    /** @brief Escritura del dron.
        \pre Cierto.
        \post Se ha escrito el estado y el contenido del dron.
    */
    void escribir() const;
};

#endif

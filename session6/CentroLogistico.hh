/** @file CentroLogistico.hh
    @brief Especificación de la clase CentroLogistico.
*/

#ifndef CENTRO_LOGISTICO_HH
#define CENTRO_LOGISTICO_HH

#include "Paquete.hh"
#include "Dron.hh"

#ifndef NO_DIAGRAM
#include <queue>
#include <iostream>
#include <map>
#endif

/** @class CentroLogistico
    @brief Representa un centro logístico con paquetes pendientes de entrega.

    El centro logístico clasifica los paquetes en dos colas, según su destino:
    hospital y refugio. En cada cola, los paquetes se gestionan por orden de llegada.
*/
class CentroLogistico {
private:
    std::map<string, queue<Paquete>> destinationToQueue;

    /** @brief Completa un dron a partir de una cola concreta.
        \pre d está preparado y todos los paquetes de cola tienen el destino de d.
        \post Se han pasado de cola a d tantos paquetes como ha sido posible, empezando
              por el primero pendiente y sin superar el peso máximo de d.
    */
    static void completar_dron_cola(std::queue<Paquete>& cola, Dron& d);

    /** @brief Escribe el contenido de una cola de paquetes.
        \pre Cierto.
        \post Se ha escrito el contenido de cola, del primero al último pendiente.
    */
    static void escribir_cola_paquete(std::queue<Paquete> cola);

public:
    /** @brief Creadora por defecto.
        \pre Cierto.
        \post El resultado es un centro logístico sin paquetes.
    */
    CentroLogistico();

    /** @brief Añade un paquete al centro logístico.
        \pre Cierto.
        \post p queda añadido al final de la cola correspondiente a su destino.
    */
    void anadir_paquete(const Paquete& p);

    /** @brief Completa la carga de un dron.
        \pre d está preparado.
        \post Se ha completado d con paquetes de su destino, extraídos del centro
              logístico por orden de llegada, sin superar su peso máximo.
    */
    void completar_dron(Dron& d);

    /** @brief Escritura del centro logístico.
        \pre Cierto.
        \post Se ha escrito el contenido del centro logístico.
    */
    void escribir() const;
};

#endif

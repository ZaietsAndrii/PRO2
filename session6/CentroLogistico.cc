#include <queue>
#include <iostream>

#include "CentroLogistico.hh"

using namespace std;

/*
Exercise 5
void CentroLogistico::completar_dron_cola(queue<Paquete>& cola, Dron& d) {
    queue<Paquete> colaRestante;
    while (!cola.empty() && d.consultar_peso_actual() < d.consultar_peso_maximo())
    {
        if (d.cabe_paquete(cola.front())) d.anadir_paquete(cola.front());
        else colaRestante.push(cola.front());
        cola.pop();
    }

    if (!colaRestante.empty()) {
        while (!cola.empty())
        {
            colaRestante.push(cola.front());
            cola.pop();
        }
        cola = colaRestante;
    }
}
*/

void CentroLogistico::completar_dron_cola(queue<Paquete>& cola, Dron& d) {
    while (!cola.empty() && d.cabe_paquete(cola.front()))
    {
        d.anadir_paquete(cola.front());
        cola.pop();
    }
}

void CentroLogistico::escribir_cola_paquete(queue<Paquete> cola) {
    while (!cola.empty()) {
        cola.front().escribir();
        if (cola.size() != 1) cout << " ";
        cola.pop();
    }
}

CentroLogistico::CentroLogistico() {}

void CentroLogistico::anadir_paquete(const Paquete& p) {
    destinationToQueue[p.consultar_destino()].push(p);
}

void CentroLogistico::completar_dron(Dron& d) {
    cout << "Se carga el dron" << endl << endl;
    map<string, queue<Paquete>>::iterator it = destinationToQueue.find(d.consultar_destino_mision());
    if (it != destinationToQueue.end()) {
        completar_dron_cola(it->second, d);
    }
}

/*Centro logistico
hospital: (1 hospital) (2 hospital) (2 hospital)
refugio: (1 refugio)*/
void CentroLogistico::escribir() const {
    cout << "Centro logistico" << endl;
    
    map<string, queue<Paquete>>::const_iterator it = destinationToQueue.begin();
    while (it != destinationToQueue.end())
    {
        cout << it->first << ": ";
        escribir_cola_paquete(it->second);
        cout << endl;
        ++it;
    }
    cout << endl;
}


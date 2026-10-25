#include <queue>
#include <iostream>

#include "CentroLogistico.hh"

using namespace std;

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
    if (p.consultar_destino() == "hospital") {
        hospital.push(p);
    }
    else if (p.consultar_destino() == "refugio") {
        refugio.push(p);
    }
}

void CentroLogistico::completar_dron(Dron& d) {
    cout << "Se carga el dron" << endl << endl;
    if (d.consultar_destino_mision() == "hospital") {
        completar_dron_cola(hospital, d);
    }
    else if (d.consultar_destino_mision() == "refugio") {
        completar_dron_cola(refugio, d);
    }
}

/*Centro logistico
hospital: (1 hospital) (2 hospital) (2 hospital)
refugio: (1 refugio)*/
void CentroLogistico::escribir() const {
    cout << "Centro logistico" << endl;
    
    cout << "hospital: ";
    escribir_cola_paquete(hospital);
    cout << endl;

    cout << "refugio: ";
    escribir_cola_paquete(refugio);
    cout << endl << endl;
}


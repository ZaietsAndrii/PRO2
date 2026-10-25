#include <list>
#include <iostream>
#include <string>

#include "Dron.hh"

using namespace std;

Dron::Dron() {
    preparado = false;
    peso_maximo = 0;
    peso_actual = 0;
}

void Dron::preparar(int pmax, string d) {
    peso_maximo = pmax;
    destino_mision = d;
    preparado = true;
}

bool Dron::esta_preparado() const {
    return preparado;
}

int Dron::consultar_peso_maximo() const {
    return peso_maximo;
}

int Dron::consultar_peso_actual() const {
    return peso_actual;
}

string Dron::consultar_destino_mision() const {
    return destino_mision;
}

bool Dron::cabe_paquete(const Paquete& p) const {
    return (p.consultar_destino() == destino_mision) && (p.consultar_peso() + peso_actual <= peso_maximo);
}

void Dron::anadir_paquete(const Paquete& p) {
    peso_actual += p.consultar_peso();
    carga.push_back(p);
}

void Dron::realizar_entrega() {
    cout << "Se hace la entrega" << endl << endl;
    *this = Dron();
}

void Dron::escribir() const {
    if (preparado) {
        cout << "Dron preparado" << endl;
        cout << "destino: " << destino_mision << endl;
        cout << "peso: " << peso_actual << endl;
        cout << "peso maximo: " << peso_maximo << endl;
        cout << "paquetes:";
        list<Paquete>::const_iterator it = carga.begin();
        while (it != carga.end()) {
            cout << ' ';
            it->escribir();
            ++it;
        }
        cout << endl << endl;
    }
    else {
        cout << "Dron no preparado" << endl << endl;
    }
}
#include <iostream>
#include <string>

#include "Paquete.hh"

using namespace std;

Paquete::Paquete() {
    peso = 0;
    destino = "hospital";
}

Paquete::Paquete(int p, string d) {
    peso = p;
    destino = d;
}

int Paquete::consultar_peso() const {
    return peso;
}

string Paquete::consultar_destino() const {
    return destino;
}

void Paquete::escribir() const {
    cout << '(' << peso << " " << destino << ')';
}
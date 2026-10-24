#include "Paquete.hh"
#include "Dron.hh"
#include "CentroLogistico.hh"
#include <iostream>
#include <string>
using namespace std;

int main() {
    Dron d;
    CentroLogistico c;

    string opcion;
    cin >> opcion;

    while (opcion != "fin") {
        if (opcion == "preparar_dron") {
            int peso_maximo;
            string destino;
            cin >> peso_maximo >> destino;
            d.preparar(peso_maximo, destino);
        }
        else if (opcion == "cargar_paquete") {
            // tu código
        }
        else if (opcion == "almacenar_paquete") {
            // tu código
        }
        else if (opcion == "cargar_dron") {
            // tu código
        }
        else if (opcion == "entregar") {
            // tu código
        }
        else if (opcion == "imprimir_centro_log") {
            // tu código
        }
        else if (opcion == "imprimir_dron") {
            // tu código
        }

        cin >> opcion;
    }
}

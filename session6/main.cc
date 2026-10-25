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
            int load;
            string destination;
            cin >> load >> destination;
            Paquete package(load, destination);
            d.anadir_paquete(package);
        }
        else if (opcion == "almacenar_paquete") {
            int load;
            string destination;
            cin >> load >> destination;
            Paquete package(load, destination);
            c.anadir_paquete(package);
        }
        else if (opcion == "cargar_dron") {
            c.completar_dron(d);
        }
        else if (opcion == "entregar") {
            d.realizar_entrega();
        }
        else if (opcion == "imprimir_centro_log") {
            c.escribir();
        }
        else if (opcion == "imprimir_dron") {
            d.escribir();
        }

        cin >> opcion;
    }
}

// Sesión 2 de Laboratorio: Uso de Clases
//
// Estructura según el guión, sección 4 ("Tricks of the trade"):
// el programa lee una secuencia de comandos y los procesa uno a uno.

#include "Data.hh"
#include "Event.hh"
#include "Calendari.hh"
#include <iostream>
#include <string>

using std::string;
using std::cout;
using std::cin;
using std::endl;

// Ejercicio 1
//
// Pre: cierto
// Post: si d1 <= d2, devuelve el número de días transcurridos entre d1 y d2
// (0 si d1 == d2); en caso contrario devuelve -1 (valor inválido).
// ES: dias_entre  |  EN: days_between
int dies_entre(const Data& d1, const Data& d2) {
    if (d1.es_posterior_a(d2)) return -1;

    Data d = d1;
    int i = 0;
    while (d.es_anterior_a(d2)){
        d.incr();
        i++;
    }
    return i;
}

bool eventos_solapan(const Event& e1, const Event& e2) {
    return e1.conte(e2.data_inici()) || 
    e1.conte(e2.data_final()) || 
    e2.conte(e1.data_inici()) || 
    e2.conte(e1.data_final());

}

int main() {
    string op;
    while (cin >> op) {
        if (op == "dies_entre") {
            Data dini, dfi;
            cin >> dini >> dfi;
            int d = dies_entre(dini, dfi);
            if (d >= 0)
                cout << "Hi ha " << d << " dies entre " << dini << " i " << dfi << endl;
            else
                cout << dini << " és posterior a " << dfi << endl;
        }

        if (op == "solapen") {
            Event e1, e2;
            cin >> e1 >> e2;
            if (eventos_solapan(e1, e2)) cout << "SI" << endl;
            else cout << "NO" << endl;
        }
    }
}

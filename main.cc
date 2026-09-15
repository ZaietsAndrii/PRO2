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
using std::cerr;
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


// Ejercicio 3
//
// Pre: cierto
// Post: escribe todos los eventos de c que incluyen la fecha d,
// en orden creciente de eventos, uno por línea
// ES: escribir_eventos_con_fecha  |  EN: print_events_on_date
// TODO

void escribir_eventos_con_fecha(const Calendari& C, const Data& d) {
    vector<Calendari::EventID> ids;
    C.en_aquesta_data(d, ids);
    for (long unsigned int i = 0; i < ids.size(); i++)
    {
        Event e = C.consulta_event(ids[i]);
        cout << e << endl;
    }
    
}

// Ejercicio 4
//
// Pre: d1 <= d2
// Post: escribe en orden creciente todas las fechas entre d1 y d2 (ambas
// incluidas) que no tienen ningún evento ni en c1 ni en c2, una por línea
// ES: escribir_fechas_libres  |  EN: print_free_dates
// TODO
void escribir_fechas_libres(const Calendari& C1, const Calendari& C2, const Data& d1, const Data& d2) {
    Data d = d1;
    while (d.es_anterior_o_igual(d2))
    {
        vector<Calendari::EventID> ids1;
        vector<Calendari::EventID> ids2;
        C1.en_aquesta_data(d, ids1);
        C2.en_aquesta_data(d, ids2);

        if(ids1.empty() && ids2.empty()) cout << d << endl;
        d.incr();

    }
    
}

int main() {
    // Los calendarios se declaran FUERA del bucle: tienen que sobrevivir
    // de un comando al siguiente.
    Calendari C1, C2;

    string op;
    while (cin >> op) {

        // ---------- Ejercicio 1 ----------
        if (op == "dies_entre") {
            Data dini, dfi;
            cin >> dini >> dfi;
            int d = dies_entre(dini, dfi);
            if (d >= 0)
                cout << "Hi ha " << d << " dies entre " << dini << " i " << dfi << endl;
            else
                cout << dini << " és posterior a " << dfi << endl;
        }

        // ---------- Ejercicio 2 ----------
        else if (op == "solapen") {
            Event e1, e2;
            cin >> e1 >> e2;
            if (eventos_solapan(e1, e2)) cout << "SI" << endl;
            else                         cout << "NO" << endl;
        }

        // ---------- Construir los calendarios (ejercicios 3 y 4) ----------
        else if (op == "afegir_event") {
            int n;
            Event e;
            cin >> n >> e;              // e se lee entero: descripción + 2 fechas
            if (n == 1) C1.afegir_event(e);
            else        C2.afegir_event(e);
        }

        // ---------- Ejercicio 3 ----------
        else if (op == "events_data") {
            int n;
            Data d;
            cin >> n >> d;
            const Calendari& C = (n == 1 ? C1 : C2);
            escribir_eventos_con_fecha(C, d);
        }

        // ---------- Ejercicio 4 ----------
        else if (op == "dates_lliures") {
            int n1, n2;
            Data d1, d2;
            cin >> n1 >> n2 >> d1 >> d2;
            const Calendari& A = (n1 == 1 ? C1 : C2);
            const Calendari& B = (n2 == 1 ? C1 : C2);
            escribir_fechas_libres(A, B, d1, d2);
        }

        // ---------- Comando desconocido ----------
        // Va a cerr, no a cout: no ensucia la salida que compara el diff,
        // pero avisa si hay una errata en el juego de pruebas.
        else {
            cerr << "comando desconocido: " << op << endl;
        }
    }
}

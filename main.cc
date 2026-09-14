// Sessió 2 de Laboratori: Ús de Classes
// Exercici 1: nombre de dies transcorreguts entre dues dates.

#include "Data.hh"
#include "Event.hh"
#include "Calendari.hh"
#include <iostream>
#include <string>

using std::string;
using std::cout;
using std::cin;
using std::endl;

// Exercici 1
// Pre: cert
// Post: si d1 <= d2, retorna el nombre de dies transcorreguts entre d1 i d2
//       (0 si d1 == d2); altrament retorna -1 (valor invàlid).
int dies_entre(const Data& d1, const Data& d2) {
    if (d1.es_posterior_a(d2)) return -1;

    int dies = 0;
    Data d = d1;
    while (d.diferent(d2)) {
        d.incr();
        ++dies;
    }
    return dies;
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
    } // end while
} // end main()

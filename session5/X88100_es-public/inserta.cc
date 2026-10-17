#include <list>
using namespace std;

/**
 * @brief Insereix un valor en una llista ordenada.
 *
 * @param L Llista d'enters ordenada ascendentment.
 * @param x Valor a inserir.
 * @pre L està ordenada ascendentment.
 * @post L conté x i segueix ordenada ascendentment.
 */
void inserta_per_ordre(list<int>& L, int x) {
    list<int>::iterator i = L.begin();
    while (i != L.end() && *i < x) {
        ++i;
    }
    
    L.insert(i, x);
}

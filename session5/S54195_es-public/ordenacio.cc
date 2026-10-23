#include <list>
using namespace std;

/**
 * @brief Ordena un rango de una lista usando selección.
 *
 * @param begin Iterador al principio del rango.
 * @param end Iterador al final del rango (no incluido).
 * @pre begin y end delimitan un rango válido de una lista.
 * @post El rango [begin, end) queda ordenado ascendentemente.
 */
void ordenacio_seleccio(list<int>::iterator begin, list<int>::iterator end) {
    list<int>::iterator it = begin, itMin = begin;
    while (begin != end)
    {
        ++it;
        while (it != end)
        {
            if (*it < *itMin) itMin = it;
            ++it;
        }
        swap(*begin, *itMin);
        ++begin;
        it = itMin = begin;
    }
}

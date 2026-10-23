#include <list>
#include <string>
#include "persona.hh"
using namespace std;

/**
 * @brief Calcula la intersección de dos listas ordenadas.
 * 
 * @param a Lista en orden ascendente de DNI.
 * @param b Lista en orden ascendente de DNI.
 * 
 * @return Lista en orden ascendente de DNI con las personas comunes de a y b.
 */
list<Persona> interseccio_ordenada(const list<Persona>& a, const list<Persona>& b) {
    list<Persona>::const_iterator it1 = a.begin(), it2 = b.begin();
    list<Persona> c;
    list<Persona>::iterator it3 = c.end();

    while (it1 != a.end() && it2 != b.end())
    {
        if ((*it1).dni() < (*it2).dni()) ++it1;
        else if ((*it1).dni() > (*it2).dni()) ++it2;
        else {
            c.insert(it3, *it1);
            ++it1;
            ++it2;
        }
    }
    
    return c;
}

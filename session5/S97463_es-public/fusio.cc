#include <list>
#include <string>
#include "fruit.hh"
using namespace std;

// Pre: a and b are lists ordered in descending order (higher price first, then name)
// Post: new list that is merge of a and b and that is in descending ordered order
list<Fruit> fusio_ordenada(const list<Fruit>& a, const list<Fruit>& b) {
    list<Fruit>::const_iterator it1 = a.begin(), it2 = b.begin();
    list<Fruit> c;
    list<Fruit>::iterator it3 = c.end();
    
    while (it1 != a.end() && it2 != b.end())
    {
        if (it1 -> is_greater_than(*it2) ){
            c.insert(it3, *it1);
            it1++;
        }
        else {
            c.insert(it3, *it2);
            it2++;
        }
    }

    while (it1 != a.end()) { c.insert(it3, *it1); it1++; }
    while (it2 != b.end()) { c.insert(it3, *it2); it2++; }
    
    return c;
}

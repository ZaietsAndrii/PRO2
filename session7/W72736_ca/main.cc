#include "bintree-io.hh"
#include "bintree.hh"
using namespace pro2;

#include <iostream>
using namespace std;

/**
 * @brief Retorna l'arbre de sumes de `t`.
 *
 * L'arbre de sumes és un arbre binari amb la mateixa forma de `t` però a on cada valor conté la
 * suma dels valors del subarbre que penja de la mateixa posició a `t`.
 *
 * @param t L'arbre binari original.
 *
 * @returns L'arbre de sumes de `t`.
 */
BinTree<int> tree_of_sums(BinTree<int> t) {
    if (t.empty()) return t;
    else {
        BinTree<int> l = tree_of_sums(t.left());
        BinTree<int> r = tree_of_sums(t.right());

        return BinTree<int> (t.value() + 
        (l.empty() ? 0 : l.value()) + 
        (r.empty() ? 0 : r.value()), l, r);
    }
}
/*
Instrucion para demostrar funcion recursiva:

1. Definir fucncion de tamano. El tamanos es >= 0 siempre
2. Demostrar que tamano == 0 implica que estamos en caso base
3. Demostrar que cada llamada recursiva es menos, es decir 
se acerca al caso base y tambien se cumple precondicion de la recursiva
4. 


*/

/*
int main() {
    BinTree<int> t;
    while (cin >> t) {
        cout << tree_of_sums(t);
    }
}
*/

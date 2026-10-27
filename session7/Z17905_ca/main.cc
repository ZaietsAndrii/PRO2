#include "bintree-io.hh"
#include "bintree.hh"
using namespace pro2;

#include <iostream>
using namespace std;

/**
 * @brief Retorna l'arbre de mides de `t`.
 *
 * L'arbre de mides és un arbre binari amb la mateixa forma que `t` però a on cada valor conté la
 * quantitat total de nodes del subarbre que penja de la mateixa posició a `t`.
 *
 * @param t L'arbre binari original.
 *
 * @returns L'arbre de mides de `t`.
 */
BinTree<int> tree_of_sizes(BinTree<int> t) {
    if(t.empty()) return t;
    else {
        BinTree<int> l = tree_of_sizes(t.left());
        BinTree<int> r = tree_of_sizes(t.right());

        return BinTree<int>(1 + (l.empty() ? 0 : l.value()) + (r.empty() ? 0 : r.value()), l, r);
    }
}

/*
int main() {
    BinTree<int> t;
    while (cin >> t) {
        cout << tree_of_sizes(t);
    }
}
*/

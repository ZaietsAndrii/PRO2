#include "postorderTree.hh"

// Pre: counter = C
// Post: returns the tree with the same structure as t, nodes numbered in postorder starting from C + 1; counter = C + number of nodes of t
BinTree<int> auxPostorderTree(BinTree<int> t, int &counter) {
    if (t.empty()) return t;
    else {
        BinTree<int> l = auxPostorderTree(t.left(), counter);
        BinTree<int> r = auxPostorderTree(t.right(), counter);

        ++counter;
        return BinTree<int>(counter, l, r);
    }
}

BinTree<int> postorderTree(BinTree<int> t) {
    int counter = 0;
    return auxPostorderTree(t, counter);
}
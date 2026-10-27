#include "prune.hh"

using namespace std;
using namespace pro2;

pair<BinTree<int>, bool> prune_tree(BinTree<int> t, int x) {
    if (t.empty()) return make_pair(t, false);
    else if (t.value() == x) return make_pair(BinTree<int>(), true);
    else {
        pair<BinTree<int>, bool> l = prune_tree(t.left(), x);
        pair<BinTree<int>, bool> r = l.second ? make_pair(t.right(), true) : prune_tree(t.right(), x);

        if (l.second || r.second) return make_pair(BinTree<int>(t.value(), l.first, r.first), true);
        else return make_pair(t, false);
    }
}
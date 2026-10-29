#include "maximumTree.hh"

BinTree<int> maximumTree(BinTree<int> a1, BinTree<int> a2) {
    if (a1.empty() && a2.empty()) return a1;
    else {
        BinTree<int> l = maximumTree(a1.empty() ? a1 : a1.left(), a2.empty() ? a2 : a2.left());
        BinTree<int> r = maximumTree(a1.empty() ? a1 : a1.right(), a2.empty() ? a2 : a2.right());

        if (a1.empty()) return BinTree<int>(a2.value(), l, r);
        else if (a2.empty()) return BinTree<int>(a1.value(), l, r);
        else return BinTree<int>(max(a1.value(), a2.value()), l, r);
    }
}
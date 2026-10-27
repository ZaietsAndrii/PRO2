#include "eval.hh"
#include "util.hh"

using namespace std;
using namespace pro2;

/*
Pre: op is "-", "+" or "*"
Post: returns l <op> r
*/
int performOperation(const string& op, int l, int r) {
    if (op == "-") return l - r;
    else if (op == "+") return l + r;
    else return l * r;
}

int evaluate(BinTree<string> t) {
    if (t.left().empty()) return string_to_int(t.value()); // Node can have 2 childred or 0
    else {
        int leftResult = evaluate(t.left());
        int rightResult = evaluate(t.right());

        return performOperation(t.value(), leftResult, rightResult);
    }

}
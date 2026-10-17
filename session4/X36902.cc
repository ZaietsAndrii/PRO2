#include <iostream>
#include <stack>
using namespace std;

int main () {
    stack<char> stk;
    char c;
    int i = 0;
    bool iscorrect = true;

    while (iscorrect && cin >> c && c != '.')
    {
        i++;
        if (c == '(' || c == '[') stk.push(c);
        else if (!stk.empty() && ((c == ')' && stk.top() == '(') || (c == ']' && stk.top() == '['))) stk.pop();
        else iscorrect = false;
    }

    if (iscorrect && stk.empty()) cout << "Correcte" << endl;
    else cout << "Incorrecte " << i << endl;
    
}
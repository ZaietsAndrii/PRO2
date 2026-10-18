#include <iostream>
#include <stack>
using namespace std;

int main () {
    char c;
    string str;
    stack<int> stk;
    while (cin >> str)
    {
        int x = 0, i = 0;
        while (i < str.size())
        {
            c = str[i];
            if (c == '(') {
                x++;
                stk.push(x);
                cout << '(' << x;
            }
            else if (c == ')') {
                int y = stk.top();
                stk.pop();
                cout << ')' << y;
            } 
            i++;
        }
        cout << endl;
    }
    
}
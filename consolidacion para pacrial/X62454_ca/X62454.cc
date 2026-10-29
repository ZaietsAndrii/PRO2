#include <iostream>
#include <stack>

using namespace std;

int main() {
    string str;
    while (cin >> str) {
        int counter = 0;
        stack<char> stk;
        for (int i = 0; i < str.size(); i++)
        {
            char c = str[i];
            if (c == '(' || c == '[') stk.push(c);
            else {
                if ((stk.top() == '(') != (c == ')')) counter++; // !((stk.top() == '(' && c == ')') || (stk.top() == '[' && c == ']'))
                stk.pop();
            }
        }
        cout << counter << endl;
    }
}
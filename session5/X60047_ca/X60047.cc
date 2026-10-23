#include <iostream>
#include <list>
using namespace std;

int main() {
    string str;
    list<int> l;
    // mid: middle element of l; if the size of l is even, the middle closer to the back
    list<int>::iterator mid = l.begin();

    while (cin >> str)
    {
        if (str == "push_front") {
            int x;
            cin >> x;
            l.push_front(x);
            if (l.size() == 1) mid = l.begin();
            else if (l.size() % 2 == 1) --mid;
        }
        else if (str == "push_back") {
            int x;
            cin >> x;
            l.push_back(x);
            if (l.size() == 1) mid = l.begin();
            else if (l.size() % 2 == 0) ++mid;
        }
        else if (str == "pop_front") {
            if (l.empty()) cout << "error" << endl;
            else {
                l.pop_front();
                if (l.size() <= 1) mid = l.begin();
                else if (l.size() % 2 == 0) ++mid;
            }
        }
        else if (str == "pop_back") {
            if (l.empty()) cout << "error" << endl;
            else {
                l.pop_back();
                if (l.size() <= 1) mid = l.begin();
                else if (l.size() % 2 == 1) --mid;
            }
        }
        else if (str == "get_mid_value") {
            if (l.size() % 2 == 1) {
                cout << *mid << endl;
            }
            else cout << "error" << endl;
        }
    }

}

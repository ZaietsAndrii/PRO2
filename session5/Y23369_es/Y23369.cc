#include <iostream>
#include <map>
using namespace std;

int main() {
    string str;
    int n;
    map<string, int> products;

    while (cin >> str >> n)
    {
        products[str] += n;
    }
    
    map<string, int>::const_iterator it = products.begin();
    while (it != products.end())
    {
        cout << it->first << " " << it->second << endl;
        ++it;
    }
    
}
#include <iostream>
#include <map>
#include <sstream>
#include <string>
using namespace std;

int main () {
    map<string, string> dictionary;
    string line, keyStr, valStr;

    
    while (getline(cin, line) && line != "")
    {
        istringstream iss(line);
        iss >> keyStr >> valStr;
        dictionary[keyStr] = valStr;
    }

    while (cin >> keyStr)
    {
        map<string, string>::const_iterator it = dictionary.find(keyStr);
        if(it == dictionary.end()) cout << "<not found>" << endl;
        else cout << it->second << endl;
    }
}

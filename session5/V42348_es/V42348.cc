#include <iostream>
#include <map>
#include <list>
using namespace std;

int main() {
    string str;
    int t;
    map<string, int> userToNumber;
    map<int, list<string>> numberToUsers;

    while (cin >> str >> t)
    {
        userToNumber[str] = t;
        numberToUsers[t].push_back(str);
    }

    map<string, int>::const_iterator it = userToNumber.begin();
    while (it != userToNumber.end())
    {
        cout << it->first;
        int compatibleNumber = it->second * -1;
        map<int, list<string>>::const_iterator itNumber = numberToUsers.find(compatibleNumber);
        if (itNumber != numberToUsers.end()) {
            list<string>::const_iterator itUser = itNumber->second.begin();
            while (itUser != itNumber->second.end())
            {
                if (it->first != *itUser) {
                    cout << " " << *itUser;
                }
                ++itUser;
            }
            
        }
        cout << endl;
        ++it;
    }
    
}
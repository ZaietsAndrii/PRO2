#include <iostream>
#include <map>

using namespace std;

int main() {
    string op;
    map<string, int> personToCoins;
    map<int, int> coinsToPersons;
    while (cin >> op)
    {
        if (op == "ADD") {
            string name;
            int coins;
            cin >> name >> coins;
            personToCoins[name] = coins;
            coinsToPersons[coins]++;
        }
        else if (op == "DELETE") {
            string name;
            cin >> name;
            map<string, int>::iterator it = personToCoins.find(name);
            coinsToPersons[it->second]--;
            personToCoins.erase(it);
        }
        else {
            int coins;
            cin >> coins;
            map<int, int>::iterator it = coinsToPersons.find(coins);
            cout << (it == coinsToPersons.end() ? 0 : it->second) << endl;
        }
    }
    
}
#include <iostream>
#include <queue>
#include <sstream>
#include <string>
#include <vector>
using namespace std;

int main () {
    int initN;
    cin >> initN;
    vector< queue<string> > queues(initN);

    string line;
    getline(cin, line);   // skip the rest of the line with n

    for (int i = 0; i < initN; ++i)
    {
        getline(cin, line);
        istringstream iss(line);
        string name;
        while (iss >> name) queues[i].push(name);
    }

    cout << "DEPARTS" << endl << "-------" << endl;

    string opWord;
    while (cin >> opWord)
    {
        int n;
        if (opWord == "LEAVES") {
            cin >> n;
            if (n >= 1 && n <= initN && !queues[n - 1].empty()){
                cout << queues[n - 1].front() << endl;
                queues[n - 1].pop();
            }
        }
        else if (opWord == "ENTERS"){
            string name;
            cin >> name >> n;
            if (n >= 1 && n <= initN){
                queues[n - 1].push(name);
            }
        }
    }

    cout << endl << "FINAL CONTENTS" << endl << "--------------" << endl;
    for (int i = 0; i < initN; ++i)
    {
        cout << "queue " << i + 1 << ":";
        while (!queues[i].empty())
        {
            cout << " " << queues[i].front();
            queues[i].pop();
        }
        cout << endl;
    }
}
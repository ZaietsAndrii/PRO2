#include "CuaIOParInt.hh"
using namespace std;

void llegirCuaParInt(queue<ParInt>& c) {
    ParInt pairInt;
    while (pairInt.llegir())
    {
        c.push(pairInt);
    }
}

void escriureCuaParInt(queue<ParInt> c) {
    while (!c.empty())
    {
        cout << c.front().primer() << " " <<  c.front().segon() << endl;
        c.pop();
    }
}

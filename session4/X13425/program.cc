#include "CuaIOParInt.hh"
#include <iostream>
#include <queue>
using namespace std;

// Pre: qInit = Q; q1 and q2 are empty
// Post: qInit is empty; each user of Q, in order, has been added to the queue
// with the smallest total waiting time so far (q1 if equal)
void distributeQueue(queue<ParInt>& qInit, queue<ParInt>& q1, queue<ParInt>& q2) {
    int q1WaitTime = 0, q2WaitTime = 0;

    while (!qInit.empty())
    {
        if (q1WaitTime <= q2WaitTime) {
            q1.push(qInit.front());
            q1WaitTime += q1.back().segon();
        }
        else {
            q2.push(qInit.front());
            q2WaitTime += q2.back().segon();
        }

        qInit.pop();
    }
    
}

int main () {
    queue<ParInt> initQ;
    llegirCuaParInt(initQ);
    queue<ParInt> q1;
    queue<ParInt> q2;

    distributeQueue(initQ, q1, q2);

    escriureCuaParInt(q1);
    cout << endl;
    escriureCuaParInt(q2);
}
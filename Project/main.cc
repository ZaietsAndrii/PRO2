#include <string>
#include <map>
#include "Alfabeto.hh"

using namespace std;

// 1. Review specification for methods
// 2. Complete main
int main() {
    int numAlphs;
    map<string, string> alphIdToAlph;
    for (int i = 0; i < numAlphs; i++) {
        string alphId, alph;
        cin >> alphId >> alph;
        alphIdToAlph[alphId] = alph;
    }
    
    int numMsgs;
    map<string, pair<string, string>> msgIdToAlphIdAndMsg;
    for (int i = 0; i < numMsgs; i++) {
        string msgId, alphId, msg;
        cin >> msgId >> alphId >> msg;
        msgIdToAlphIdAndMsg[msgId] = { alphId, msg };
    }

    string command;
    cin >> command;
    while (command != "fin")
    {
        if (command == "nuevo_mensaje") {
            string msgId, alphId, msg;
            cin >> msgId >> alphId >> msg;
            map<string, pair<string, string>>::iterator it = msgIdToAlphIdAndMsg.find(msgId);
            if ()
            msgIdToAlphIdAndMsg[msgId] = { alphId, msg };
        }
        else if (command == "nuevo_alfabeto" || command == "na") {
            string alphId, alph;
            cin >> alphId >> alph;
            alphIdToAlph[alphId] = alph;
        }
        else if (command == "borra_mensaje" || command == "bm") {
            string msgId;
            cin >> msgId;
            msgIdToAlphIdAndMsg.erase(msgIdToAlphIdAndMsg.find(msgId));
        }
        cin >> command;
    }
    
    
}
#include <map>
#include "CjtMensajes.hh"

void CjtMensajes::read(CjtAlfabetos& alphs) {
    int numMsgs;
    cin >> numMsgs;
    map<string, pair<string, string>> msgIdToAlphIdAndMsg;
    for (int i = 0; i < numMsgs; i++) {
        string msgId, alphId, msg;
        cin >> msgId >> alphId >> msg;
        msgIdToAlphIdAndMsg[msgId] = { alphId, msg };
    }
    // something more
}
#include <map>
#include "CjtMensajes.hh"

CjtMensajes::CjtMensajes() {

}

int CjtMensajes::size() const {
    return idToMsg.size();
}

bool CjtMensajes::exists(const string& p) const {
    map<string, Mensaje>::const_iterator it = idToMsg.find(p);
    return it != idToMsg.end();
}

bool CjtMensajes::add(const string& p, const string& ida, const string& miss) {
    if(!exists(p)) {
        idToMsg[p] = Mensaje(ida, miss);
        return false;
    }
    else return true;
}

bool CjtMensajes::erase(const string& p, string& ida) {
    map<string, Mensaje>::iterator it = idToMsg.find(p);
    if (it != idToMsg.end()) {
        ida = it->second.consultar_alfabeto();
        idToMsg.erase(it);
        return true;
    }
    else return false;
}

void CjtMensajes::encriptar(const string& idm, CjtAlfabetos& ca, const string& clave, string& codif, bool& ok) const {
    map<string, Mensaje>::const_iterator it = idToMsg.find(idm);
    ok = it != idToMsg.end();
    if (ok) it->second.encriptar(ca, clave, codif);
}

void CjtMensajes::encriptar(const string& idm, int b, string& codif, bool& ok) const {
    // TODO
}

void CjtMensajes::read(CjtAlfabetos& ca) {
    int numMsgs;
    cin >> numMsgs;
    for (int i = 0; i < numMsgs; i++) {
        string msgId;
        cin >> msgId;
        Mensaje& msg = idToMsg[msgId];
        msg.read();
        ca.inc(msg.consultar_alfabeto());
    }
}

void CjtMensajes::print() const {
    int i = 1;
    for (map<string, Mensaje>::const_iterator it = idToMsg.begin(); it != idToMsg.end(); ++it, ++i) {
        cout << i << ". " << it->first << endl;
        it->second.print();
    }
}

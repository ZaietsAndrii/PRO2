#include "Mensaje.hh"

Mensaje::Mensaje() {
    alphId = "";
    text = "";
}

Mensaje::Mensaje(const string& s) {
    alphId = "";
    text = s;
}

Mensaje::Mensaje(const string& a, const string& s) {
    alphId = a;
    text = s;
}

string Mensaje::consultar_alfabeto() {
    return alphId;
}

void Mensaje::encriptar(CjtAlfabetos& ca, const string& clave, string& codif) const {
    ca.set_alf(alphId);
    codif = "";
    for (int i = 0; i < text.size(); i++)
    {
        int iModulKey = i % clave.size();
        codif += ca.encriptar(text[i], clave[iModulKey]);
    }
    
}

void Mensaje::encriptar(int b, string& codif) const {
    // TODO
}

void Mensaje::desencriptar(CjtAlfabetos& ca, const string& clave, string& decodif) const {
    ca.set_alf(alphId);
    decodif = "";
    for (int i = 0; i < text.size(); i++)
    {
        int iModulKey = i % clave.size();
        decodif += ca.desencriptar(text[i], clave[iModulKey]);
    }
}

void Mensaje::desencriptar(int b, string& decodif) const {
    // TODO
}

void Mensaje::read() {
    string rest;
    cin >> alphId;
    getline(cin, rest);
    getline(cin, text);
}

void Mensaje::print() const {
    cout << alphId << endl;
    cout << "\"" << text << "\"" << endl;
}

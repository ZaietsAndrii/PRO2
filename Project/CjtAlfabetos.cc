#include "CjtAlfabetos.hh"

CjtAlfabetos::CjtAlfabetos() {
    
}

CjtAlfabetos::CjtAlfabetos(const CjtAlfabetos& ca) {
    idToAlph = ca.idToAlph;
    itAlphOfInterest = idToAlph.end();
}

CjtAlfabetos::~CjtAlfabetos() {

}

CjtAlfabetos& CjtAlfabetos::operator=(const CjtAlfabetos& ca) {
    if (this != &ca) {
        idToAlph = ca.idToAlph;
        itAlphOfInterest = idToAlph.end();
    }
    return *this;
}

int CjtAlfabetos::size() const {
    return idToAlph.size();
}

bool CjtAlfabetos::exists(const string& p) const {
    map<string, Alfabeto>::const_iterator it = idToAlph.find(p);
    return it != idToAlph.end();
}

char CjtAlfabetos::encriptar(char t, char c) const {
    return itAlphOfInterest->second.encriptar(t, c);
}

char CjtAlfabetos::desencriptar(char t, char c) const {
    return itAlphOfInterest->second.desencriptar(t, c);
}

bool CjtAlfabetos::add(const string& p, const string& alf) {
    if (!exists(p)) {
        idToAlph[p] = Alfabeto(alf);
        return false;
    }
    else return true;
}

void CjtAlfabetos::erase(const string& p, bool& hi_es, bool& te_missatges) {
    map<string, Alfabeto>::iterator it = idToAlph.find(p);
    hi_es = it != idToAlph.end();
    if (hi_es) {
        te_missatges = it->second.has_messages();
        if (!te_missatges) idToAlph.erase(it);
    }
}

void CjtAlfabetos::inc(const string& alf) {
    map<string, Alfabeto>::iterator it = idToAlph.find(alf);
    it->second.inc();
}

void CjtAlfabetos::dec(const string& alf) {
    map<string, Alfabeto>::iterator it = idToAlph.find(alf);
    it->second.dec();
}

void CjtAlfabetos::set_alf(const string& alf) {
    itAlphOfInterest = idToAlph.find(alf);
}

void CjtAlfabetos::read() {
    int numAlphs;
    cin >> numAlphs;
    for (int i = 0; i < numAlphs; i++) {
        string alphId, alph, rest;
        cin >> alphId;
        getline(cin, rest);
        getline(cin, alph);
        add(alphId, alph);
    }
}

void CjtAlfabetos::print() const {
    map<string, Alfabeto>::const_iterator it = idToAlph.begin();
    for (int i = 1; i < idToAlph.size() + 1; i++, ++it)
    {
        cout << i << ". " << it->first << endl;
        it->second.print();
    }
}

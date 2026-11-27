#include "Alfabeto.hh"

Alfabeto::Alfabeto() {
    alph = "";
    numMsgs = 0;
    isSpecial = false;
}

Alfabeto::Alfabeto(const string& a) {
    alph = a;
    numMsgs = 0;
    isSpecial = isInterval();
}

// Post: returns whether the characters of alph are consecutive in the ASCII table
bool Alfabeto::isInterval() const {
    int i = 1;
    while (i < alph.size() && alph[i-1] + 1 == alph[i]) i++;
    return i == alph.size();
}

bool Alfabeto::has_messages() const {
    return numMsgs > 0;
}

char Alfabeto::encriptar(char t, char c) const {
    int posT, posC;
    if (isSpecial) {
        posT = t - alph[0];
        posC = c - alph[0];
    }
    else {
        posT = alph.find(t);
        posC = alph.find(c);
    }

    int posE = posT + posC;
    if (posE >= alph.size()) posE -= alph.size();
    return alph[posE];
}

char Alfabeto::desencriptar(char t, char c) const {
    int posT, posC;
    if (isSpecial) {
        posT = t - alph[0];
        posC = c - alph[0];
    }
    else {
        posT = alph.find(t);
        posC = alph.find(c);
    }

    int posE = posT - posC;
    if (posE < 0) posE += alph.size();
    return alph[posE];
}

void Alfabeto::inc() {
    numMsgs++;
}

void Alfabeto::dec() {
    numMsgs--;
}

// According the specification we need to read and store id. 
// Why do we need it? It isn't possible to access it outside and inside it isn't used.
void Alfabeto::read() {
    cin >> id;
    string rest;
    getline(cin, rest);
    getline(cin, alph);
    isSpecial = isInterval();
}

void Alfabeto::print() const {
    if (isSpecial) cout << "especial [" << alph[0] << ".." << alph[alph.size() - 1] << "] " << numMsgs << " mensajes" << endl;
    else cout << "normal " << "\"" << alph << "\" " << numMsgs << " mensajes" << endl;
}

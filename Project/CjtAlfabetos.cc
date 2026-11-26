#include <map>
#include "CjtAlfabetos.hh"

void CjtAlfabetos::read() {
    int numAlphs;
    cin >> numAlphs;
    map<string, string> alphIdToAlph;
    for (int i = 0; i < numAlphs; i++) {
        string alphId, alph;
        cin >> alphId >> alph;
        alphIdToAlph[alphId] = alph;
    }
}
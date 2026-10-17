// X34352 - Frecuencias de palabras
// Entrada: pares (código, palabra). 'a' = incrementar, 'f' = escribir frecuencia.

#include <iostream>
#include <map>
#include <string>
using namespace std;

int main() {
    map<string, int> freq;  // palabra -> frecuencia
    char codigo;
    string palabra;

    while (cin >> codigo >> palabra) {
        if (codigo == 'a') {
            freq[palabra]++;
        }
        else if (codigo == 'e'){
            map<string, int>::iterator it = freq.find(palabra);
            if(it != freq.end() && it -> second > 0) it -> second--;
        }
        else if (codigo == 'f') {
            cout << freq[palabra] << endl;
        }
    }
}

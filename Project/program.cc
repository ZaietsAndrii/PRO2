#include <string>
#include <map>
#include "Alfabeto.hh"
#include "Mensaje.hh"
#include "CjtAlfabetos.hh"
#include "CjtMensajes.hh"

using namespace std;

// 1. Review specification for methods
// 2. Complete main
int main() {
    CjtAlfabetos alphs;
    alphs.read();
    CjtMensajes msgs;
    msgs.read(alphs);

    string command;
    cin >> command;
    while (command != "fin")
    {
        if (command == "nuevo_mensaje" || command == "nm") {
            string msgId, alphId, msg, rest;
            cin >> msgId >> alphId;
            cout << "#" << command << " " << msgId << " " << alphId << endl;
            getline(cin, rest); // consume '\n'
            getline(cin, msg);
            if (!alphs.exists(alphId)) cout << "error: el alfabeto no existe" << endl;
            else if (msgs.add(msgId, alphId, msg)) cout << "error: ya existe un mensaje con ese identificador" << endl;
            else {
                cout << msgs.size() << endl;
                alphs.inc(alphId);
            }
        }
        else if (command == "nuevo_alfabeto" || command == "na") {
            string alphId, alph, rest;
            cin >> alphId;
            cout << "#" << command << " " << alphId << endl;
            getline(cin, rest); // consume '\n'
            getline(cin, alph);
            if (alphs.add(alphId, alph)) cout << "error: el alfabeto ya existe" << endl;
            else cout << alphs.size() << endl;
        }
        else if (command == "borra_mensaje" || command == "bm") {
            string msgId, alphId;
            cin >> msgId;
            cout << "#" << command << " " << msgId << endl;
            if (!msgs.erase(msgId, alphId)) cout << "error: el mensaje no existe" << endl;
            else {
                cout << msgs.size() << endl;
                alphs.dec(alphId);
            }
        }
        else if (command == "borra_alfabeto" || command == "ba") {
            string alphId;
            bool existed, hasMsgs;
            cin >> alphId;
            cout << "#" << command << " " << alphId << endl;
            alphs.erase(alphId, existed, hasMsgs);
            if (!existed) cout << "error: el alfabeto no existe" << endl;
            else if (hasMsgs) cout << "error: hay mensajes guardados con el alfabeto" << endl;
            else cout << alphs.size() << endl;
        }
        else if (command == "listar_mensajes" || command == "lm") {
            cout << "#" << command << endl;
            msgs.print();
        }
        else if (command == "listar_alfabetos" || command == "la") {
            cout << "#" << command << endl;
            alphs.print();
        }
        else if (command == "codificar_sustitucion_guardado" || command == "csg") {
            string msgId, key, encodedMsg, rest;
            bool msgExists;
            cin >> msgId;
            getline(cin, rest);
            getline(cin, key);
            cout << "#" << command << " " << msgId << " \"" << key << "\"" << endl;
            msgs.encriptar(msgId, alphs, key, encodedMsg, msgExists);
            if (!msgExists) cout << "error: el mensaje no existe" << endl;
            else cout << "\"" << encodedMsg << "\"" << endl;
        }
        else if (command == "codificar_sustitucion" || command == "cs") {
            string alphId, key, msg, encodedMsg, rest;
            cin >> alphId;
            getline(cin, rest);
            getline(cin, key);
            getline(cin, msg);
            cout << "#" << command << " " << alphId << " \"" << key << "\"" << endl;
            if (!alphs.exists(alphId)) cout << "error: el alfabeto no existe" << endl;
            else {
                Mensaje msgObj(alphId, msg);
                msgObj.encriptar(alphs, key, encodedMsg);
                cout << "\"" << encodedMsg << "\"" << endl;
            }
        }
        else if (command == "decodificar_sustitucion" || command == "ds") {
            string alphId, key, msg, rest, decodedMsg;
            cin >> alphId;
            getline(cin, rest);
            getline(cin, key);
            getline(cin, msg);
            cout << "#" << command << " " << alphId << " \"" << key << "\"" << endl;
            if (!alphs.exists(alphId)) cout << "error: el alfabeto no existe" << endl;
            else {
                Mensaje msgObj(alphId, msg);
                msgObj.desencriptar(alphs, key, decodedMsg);
                cout << "\"" << decodedMsg << "\"" << endl;
            }
        }
        else if (command == "codificar_permutacion_guardado" || command == "cpg") {
            // TODO
        }
        else if (command == "codificar_permutacion" || command == "cp") {
            // TODO
        }
        else if (command == "decodificar_permutacion" || command == "dp") {
            // TODO
        }
        cin >> command;
    }
    
    
}
#include "Data.hh"
#include "Event.hh"
#include "Calendari.hh"

#include <iostream>
#include <vector>
#include <iomanip>
#include <string>

using std::vector;
using std::cin;
using std::cout;
using std::endl;
using std::boolalpha;
using std::string;

int dias_entre(const Data& dini, const Data& dfin) {
  return dfin - dini;
}

bool solapan(const Event& e1, const Event& e2) {
  return e1.solapa_amb(e2);

}

int main() {  
  Calendari C;
  

  cout << "Escribe una secuencia de eventos, uno por linea, acabada con" << endl;
  cout << "el evento END 1/1/1970 1/1/1970" << endl;

  cin >> C;

  string op; bool fin = false;
  while (not fin and cin >> op) {
    cout << op << " ";
    if (op == "fin") fin = true;
    if (op == "ls_ev") { cout << endl; cout  << C; }
    if (op == "af_ev") {
      Event e;
      cin >> e; cout << e << endl;
      C.afegir_event(e);
    }
    if (op == "elim_ev") {
      cout << endl;
      Calendari::EventID id = C.primer_event(); bool rmthis = false;
      while (id != Calendari::event_final() and not rmthis) {
	cout << "Elimino " << C.consulta_event(id) << " (y/n)?" << endl;
	string ans; cin >> ans;
	if (ans == "y") rmthis = true;
	else id = C.seguent_event(id);
      }
      if (rmthis) {
	C.eliminar_event(id);
      }
    }
    if (op == "elim_acabats") {
      Data d;
      cin >> d; cout << d << endl;
      C.eliminar_events_acabats(d);
    }
    if (op == "ult_ev_acabar") {
      cout << endl;
      Calendari::EventID id = C.ultim_event_en_acabar();
      if (id == Calendari::event_final()) {
	cout << "No hi ha events al calendari" << endl;
      } else {
	cout << C.consulta_event(id) << endl;
      }
    }
    if (op == "num_ev") {
      cout << endl;
      cout << C.num_events() << endl;
    }
    if (op == "ev_data") {
      Data d;
      vector<Calendari::EventID> res;
      cin >> d;
      cout << d << endl;
      C.en_aquesta_data(d, res);
      for (Calendari::EventID id : res) {
	cout << C.consulta_event(id) << endl; 
      }
    }
    if (op == "ev_descr") {
      string descr;
      vector<Calendari::EventID> res;
      cin >> descr; cout << descr << endl;
      C.busca_events(descr, res);
      for (Calendari::EventID id : res) {
	cout << C.consulta_event(id) << endl; 
      }      
    }
  }
}


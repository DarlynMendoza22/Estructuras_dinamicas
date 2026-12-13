#include <iostream>
#include <string>
using namespace std;

struct Nodo { int dato; Nodo* sig; };

void ej6() {
    Nodo* cab = new Nodo{1, nullptr};
    Nodo* ult = cab;
    for (int i = 2; i <= 7; i++) { ult->sig = new Nodo{i, nullptr}; ult = ult->sig; }
    ult->sig = cab;
    Nodo *ant = ult, *act = cab;
    while (act->sig != act) {
        for (int i = 1; i < 3; i++) { ant = act; act = act->sig; }
        cout << act->dato << " ";
        ant->sig = act->sig;
        delete act;
        act = ant->sig;
    }
    cout << "\nSobreviviente: " << act->dato << "\n";
}

int main() {
    ej6();
}

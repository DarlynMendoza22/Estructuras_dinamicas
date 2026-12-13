#include <iostream>
#include <string>
using namespace std;

struct NodoC { char dato; NodoC* sig; };
NodoC* tope = nullptr;
void apilar(char c) { tope = new NodoC{c, tope}; }
char desapilar() { NodoC* n = tope; char c = n->dato; tope = n->sig; delete n; return c; }
void mostrar() { cout << "["; for (NodoC* p = tope; p; p = p->sig) cout << p->dato; cout << "]\n"; }
void ej3() {
    string inv;
    for (char c : string("TITICACA")) { apilar(c); mostrar(); }
    while (tope) { inv += desapilar(); mostrar(); }
    cout << inv << "\n";
}

int main() {
    ej3();
}

#include <iostream>
#include <string>
using namespace std;

struct Nodo { int dato; Nodo* sig; };

Nodo* insertar_final(Nodo* cab, int x) {
    Nodo* n = new Nodo{x, nullptr};
    if (!cab) return n;
    Nodo* p = cab;
    while (p->sig) p = p->sig;
    p->sig = n;
    return cab;
}
int contar(Nodo* cab) { int c = 0; for (; cab; cab = cab->sig) c++; return c; }
void imprimir(Nodo* cab) { for (; cab; cab = cab->sig) cout << cab->dato << " -> "; cout << "NULL\n"; }

void ej1() {
    Nodo* cab = nullptr;
    for (int x : {12, 9, 4, -2, -5}) cab = insertar_final(cab, x);
    imprimir(cab);
    cout << "Total de nodos: " << contar(cab) << "\n";
}

int main() {
    ej1();
}

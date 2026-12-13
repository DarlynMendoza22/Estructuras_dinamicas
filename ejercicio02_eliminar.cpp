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
void imprimir(Nodo* cab) { for (; cab; cab = cab->sig) cout << cab->dato << " -> "; cout << "NULL\n"; }

Nodo* eliminar(Nodo* cab, int x) {
    if (!cab) return nullptr;
    if (cab->dato == x) { Nodo* t = cab->sig; delete cab; return t; }
    Nodo* p = cab;
    while (p->sig && p->sig->dato != x) p = p->sig;
    if (p->sig) { Nodo* t = p->sig; p->sig = t->sig; delete t; }
    return cab;
}
void ej2() {
    Nodo* cab = nullptr;
    for (int x : {10, 20, 30}) cab = insertar_final(cab, x);
    cab = eliminar(cab, 20); imprimir(cab);
    cab = eliminar(cab, 99); imprimir(cab);
}

int main() {
    ej2();
}

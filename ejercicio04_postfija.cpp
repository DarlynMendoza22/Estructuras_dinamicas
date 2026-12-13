#include <iostream>
#include <string>
using namespace std;

struct Nodo { int dato; Nodo* sig; };

Nodo* pila = nullptr;
int tam = 0;
void push(int x) { pila = new Nodo{x, pila}; tam++; }
int pop() { Nodo* n = pila; int x = n->dato; pila = n->sig; delete n; tam--; return x; }
void ej4() {
    for (char c : string("53+2*")) {
        if (c >= '0' && c <= '9') push(c - '0');
        else {
            if (tam < 2) { cout << "Error: faltan operandos\n"; return; }
            int b = pop(), a = pop();
            push(c == '+' ? a + b : c == '-' ? a - b : a * b);
        }
    }
    cout << pop() << "\n";
}

int main() {
    ej4();
}

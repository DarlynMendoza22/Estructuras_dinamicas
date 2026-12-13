#include <iostream>
#include <string>
using namespace std;

void kahn(bool ciclo) {
    string c[6] = {"Fundamentos de Programación", "Matemática Discreta", "Estructura de Datos",
                   "Teoría de Grafos", "Análisis de Algoritmos", "Base de Datos"};
    int ady[6][6] = {}, g[6] = {}, q[6], ini = 0, fin = 0, n = 0;
    ady[0][2] = ady[1][2] = ady[1][3] = ady[2][4] = ady[2][5] = ady[3][4] = 1;
    if (ciclo) ady[4][0] = 1;
    for (int a = 0; a < 6; a++) for (int b = 0; b < 6; b++) g[b] += ady[a][b];
    for (int i = 0; i < 6; i++) if (!g[i]) q[fin++] = i;
    int orden[6];
    while (ini < fin) {
        int u = q[ini++];
        orden[n++] = u;
        for (int v = 0; v < 6; v++) if (ady[u][v] && --g[v] == 0) q[fin++] = v;
    }
    if (n < 6) { cout << "El plan contiene un ciclo\n"; return; }
    for (int i = 0; i < 6; i++) cout << c[orden[i]] << (i < 5 ? ", " : "\n");
}
void ej10() { kahn(false); kahn(true); }

int main() {
    ej10();
}

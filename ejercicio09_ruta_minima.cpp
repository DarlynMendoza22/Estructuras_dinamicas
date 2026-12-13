#include <iostream>
#include <string>
using namespace std;

void ej9() {
    string nom[7] = {"Puno", "Juliaca", "Ilave", "Lampa", "Juli", "Azángaro", "Ayaviri"};
    int ady[7][7] = {}, ar[][2] = {{0,1},{0,2},{1,3},{2,4},{1,5},{1,6}};
    for (auto& a : ar) ady[a[0]][a[1]] = ady[a[1]][a[0]] = 1;
    int padre[7], cola[7], ini = 0, fin = 0, ruta[7], n = 0;
    for (int& p : padre) p = -2;
    padre[4] = -1;
    cola[fin++] = 4;
    while (ini < fin) {
        int u = cola[ini++];
        for (int v = 0; v < 7; v++)
            if (ady[u][v] && padre[v] == -2) { padre[v] = u; cola[fin++] = v; }
    }
    for (int v = 6; v != -1; v = padre[v]) ruta[n++] = v;
    for (int i = n - 1; i >= 0; i--) cout << nom[ruta[i]] << (i ? " -> " : "");
    cout << " (" << n - 1 << " tramos)\n";
}

int main() {
    ej9();
}

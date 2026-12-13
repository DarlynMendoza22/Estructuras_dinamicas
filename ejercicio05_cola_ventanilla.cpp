#include <iostream>
#include <string>
using namespace std;

void ej5() {
    int ll[] = {0, 1, 2, 6, 7}, at[] = {4, 3, 2, 5, 1}, libre = 0;
    double suma = 0;
    for (int i = 0; i < 5; i++) {
        int ini = libre > ll[i] ? libre : ll[i];
        cout << ini - ll[i] << " ";
        suma += ini - ll[i];
        libre = ini + at[i];
    }
    cout << "\nPromedio: " << suma / 5 << "\nTermina en el minuto " << libre << "\n";
}

int main() {
    ej5();
}

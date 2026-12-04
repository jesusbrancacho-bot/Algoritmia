#include <iostream>
using namespace std;

// O(log n)
int buscarFaltante(int arreglo[], int ini, int fin) {

    if (ini == fin) {
        return arreglo[0] + ini;
    }

    int medio = (ini + fin) / 2;

    if (arreglo[medio] == arreglo[0] + medio) {

        return buscarFaltante(arreglo, medio + 1, fin);

    }
    else {

        return buscarFaltante(arreglo, ini, medio);

    }
}

int main() {

    int arreglo[8] = {1,2,3,4,6,7,8,9};
    int n = 8;

    int faltante = buscarFaltante(arreglo, 0, n - 1);

    cout << faltante << endl;

    return 0;
}

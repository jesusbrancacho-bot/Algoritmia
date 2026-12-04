#include <iostream>
using namespace std;

// O(log n)
int buscarUnico(int arreglo[], int ini, int fin) {

    if (ini == fin) {
        return ini;
    }

    int medio = (ini + fin) / 2;

    if (medio % 2 != 0) {
        medio--;
    }

    if (arreglo[medio] == arreglo[medio + 1]) {

        return buscarUnico(arreglo, medio + 2, fin);

    }
    else {

        return buscarUnico(arreglo, ini, medio);

    }
}

int main() {

    int arreglo[9] = {1,1,2,2,3,4,4,5,5};
    int n = 9;

    int pos = buscarUnico(arreglo, 0, n - 1);

    cout << "Posicion: " << pos << endl;
    cout << "Elemento unico: " << arreglo[pos] << endl;

    return 0;
}

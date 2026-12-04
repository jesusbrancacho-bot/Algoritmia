#include <iostream>
using namespace std;

// O(log n)
int buscarPico(int arreglo[], int ini, int fin) {

    if (ini == fin) {
        return ini;
    }

    int medio = (ini + fin) / 2;

    if (arreglo[medio] < arreglo[medio + 1]) {

        return buscarPico(arreglo, medio + 1, fin);

    }
    else {

        return buscarPico(arreglo, ini, medio);

    }
}

int main() {

    int arreglo[9] = {10,20,40,70,100,80,50,30,10};
    int n = 9;

    int pos = buscarPico(arreglo, 0, n - 1);

    cout << "Posicion: " << pos << endl;
    cout << "Maximo: " << arreglo[pos] << endl;

    return 0;
}

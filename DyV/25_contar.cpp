#include <iostream>
#include <algorithm>
using namespace std;

// O(n)
int intervaloCentro(int arreglo[], int ini,
                     int medio, int fin) {

    if (arreglo[medio] != arreglo[medio + 1]) {
        return 0;
    }

    int i = medio;
    int j = medio + 1;

    int contadorIzq = 0;
    int contadorDer = 0;

    while (i >= ini && arreglo[i] == arreglo[medio]) {

        contadorIzq++;
        i--;
    }

    while (j <= fin && arreglo[j] == arreglo[medio]) {

        contadorDer++;
        j++;
    }

    return contadorIzq + contadorDer;
}

// O(n log n)
int intervaloMaximo(int arreglo[], int ini, int fin) {

    if (ini > fin) {
        return 0;
    }

    if (ini == fin) {
        return 1;
    }

    int medio = (ini + fin) / 2;

    int izq = intervaloMaximo(arreglo, ini, medio);

    int der = intervaloMaximo(arreglo, medio + 1, fin);

    int centro = intervaloCentro(arreglo, ini, medio, fin);

    return max(izq, max(der, centro));
}

int main() {

    int arreglo[10] = {1,1,2,3,3,3,3,2,2,5};

    int n = 10;

    cout << intervaloMaximo(arreglo, 0, n - 1);

    return 0;
}

#include <iostream>
#include <algorithm>
#include <climits>
using namespace std;

// O(n)
int gananciaCentro(int arreglo[], int ini,
                   int medio, int fin) {

    int i = medio;
    int j = medio + 1;

    int minimoIzq = INT_MAX;
    int maximoDer = INT_MIN;

    // Buscar el menor precio de la izquierda
    while (i >= ini) {

        minimoIzq = min(minimoIzq, arreglo[i]);

        i--;
    }

    // Buscar el mayor precio de la derecha
    while (j <= fin) {

        maximoDer = max(maximoDer, arreglo[j]);

        j++;
    }

    return maximoDer - minimoIzq;
}

// O(n log n)
int maximaGanancia(int arreglo[], int ini, int fin) {

    if (ini >= fin) {
        return 0;
    }

    int medio = (ini + fin) / 2;

    int izq = maximaGanancia(arreglo, ini, medio);

    int der = maximaGanancia(arreglo, medio+1, fin);

    int centro = gananciaCentro(arreglo, ini, medio, fin);

    return max(izq, max(der, centro));
}

int main() {

    int arreglo[6] = {7,1,5,3,6,4};

    int n = 6;

    cout << maximaGanancia(arreglo, 0, n-1);

    return 0;
}

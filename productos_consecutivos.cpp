#include <iostream>
#include <algorithm>
#include <climits>
using namespace std;

// O(n)
long long productoCentro(int arreglo[], int ini,
                         int medio, int fin) {

    int i = medio;
    int j = medio + 1;

    long long productoMaxIzq = LLONG_MIN;
    long long productoMinIzq = LLONG_MAX;

    long long productoMaxDer = LLONG_MIN;
    long long productoMinDer = LLONG_MAX;

    long long producto = 1;

    // Recorrido izquierdo
    while (i >= ini) {

        producto *= arreglo[i];

        productoMaxIzq = max(productoMaxIzq, producto);

        productoMinIzq = min(productoMinIzq, producto);

        i--;
    }

    producto = 1;

    // Recorrido derecho
    while (j <= fin) {

        producto *= arreglo[j];

        productoMaxDer = max(productoMaxDer, producto);

        productoMinDer = min(productoMinDer, producto);

        j++;
    }

    long long caso1 = productoMaxIzq * productoMaxDer;

    long long caso2 = productoMaxIzq * productoMinDer;

    long long caso3 = productoMinIzq * productoMaxDer;

    long long caso4 = productoMinIzq * productoMinDer;

    return max(max(caso1, caso2), max(caso3, caso4));
}

// O(n log n)
long long productoMaximo(int arreglo[], int ini, int fin) {

    if (ini == fin) {

        return arreglo[ini];

    }

    int medio = (ini + fin) / 2;

    long long izq = productoMaximo(arreglo, ini, medio);

    long long der = productoMaximo(arreglo, medio+1, fin);

    long long centro = productoCentro(arreglo, ini, medio, fin);

    return max(izq, max(der, centro));
}

int main() {

    int arreglo[8] = {2,-3,-4,5,-1,0,3,2};

    int n = 8;

    cout << productoMaximo(arreglo, 0, n-1) << endl;

    return 0;
}

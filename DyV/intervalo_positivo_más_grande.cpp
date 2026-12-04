#include <iostream>
#include <algorithm>
using namespace std;

// O(n)
int intervaloCentro(int arreglo[], int ini,
                    int medio, int fin) {

    if (arreglo[medio] >= arreglo[medio + 1]) {
        return 0;
    }

    int i = medio;
    int j = medio + 1;

    int contadorIzq = 1;
    int contadorDer = 1;

    // Recorrer hacia la izquierda
    while (i > ini && arreglo[i-1] < arreglo[i]) {

        contadorIzq++;
        i--;
    }

    // Recorrer hacia la derecha
    while (j < fin && arreglo[j] < arreglo[j+1]) {

        contadorDer++;
        j++;
    }

    return contadorIzq + contadorDer;
}

// O(n log n)
int intervaloCreciente(int arreglo[], int ini, int fin) {

    if (ini > fin) {
        return 0;
    }

    if (ini == fin) {
        return 1;
    }

    int medio = (ini + fin) / 2;

    int izq = intervaloCreciente(arreglo, ini, medio);

    int der = intervaloCreciente(arreglo, medio+1, fin);

    int centro = intervaloCentro(arreglo, ini, medio, fin);

    return max(izq, max(der, centro));
}

int main() {

    int arreglo[9] = {8,3,4,5,7,9,2,6,8};

    int n = 9;

    cout << intervaloCreciente(arreglo, 0, n-1);

    return 0;
}

// O(n)
int intervaloCentro(int arreglo[], int ini,
                    int medio, int fin) {

    if (arreglo[medio] >= 0 || arreglo[medio+1] >= 0) {
        return 0;
    }

    int i = medio;
    int j = medio + 1;

    int contador = 0;

    while (i >= ini && arreglo[i] < 0) {

        contador++;
        i--;
    }

    while (j <= fin && arreglo[j] < 0) {

        contador++;
        j++;
    }

    return contador;
}

// O(n log n)
int intervaloNegativo(int arreglo[], int ini, int fin) {

    if (ini > fin) {
        return 0;
    }

    if (ini == fin) {

        if (arreglo[ini] < 0) {
            return 1;
        }
        else {
            return 0;
        }
    }

    int medio = (ini + fin) / 2;

    int izq = intervaloNegativo(arreglo, ini, medio);

    int der = intervaloNegativo(arreglo, medio+1, fin);

    int centro = intervaloCentro(arreglo, ini, medio, fin);

    return max(izq, max(der, centro));
}

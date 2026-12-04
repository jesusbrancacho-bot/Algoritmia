#include <iostream>
using namespace std;

// O(n)
int merge(int arreglo[], int ini, int medio, int fin) {

    int auxiliar[fin - ini + 1];

    int i = ini;
    int j = medio + 1;
    int k = 0;

    int contador = 0;

    while (i <= medio && j <= fin) {

        if (arreglo[i] <= arreglo[j]) {

            auxiliar[k] = arreglo[i];
            i++;
        }
        else {

            auxiliar[k] = arreglo[j];
            j++;

            // Contar inversiones
            contador += medio - i + 1;
        }

        k++;
    }

    while (i <= medio) {

        auxiliar[k] = arreglo[i];

        i++;
        k++;
    }

    while (j <= fin) {

        auxiliar[k] = arreglo[j];

        j++;
        k++;
    }

    for (int x = 0; x < k; x++) {

        arreglo[ini + x] = auxiliar[x];
    }

    return contador;
}

// O(n log n)
int mergeSort(int arreglo[], int ini, int fin) {

    if (ini >= fin) {
        return 0;
    }

    int medio = (ini + fin) / 2;

    int izq = mergeSort(arreglo, ini, medio);

    int der = mergeSort(arreglo, medio + 1, fin);

    int centro = merge(arreglo, ini, medio, fin);

    return izq + der + centro;
}

int main() {

    int arreglo[6] = {10,12,14,13,11,15};

    int n = 6;

    int cantidad = mergeSort(arreglo, 0, n - 1);

    cout << "Inversiones: " << cantidad << endl;

    return 0;
}

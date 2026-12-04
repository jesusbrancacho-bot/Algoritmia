#include <iostream>
using namespace std;

// O(n)
void merge(int arreglo[], int ini, int medio, int fin) {

    int *auxiliar = new int[fin - ini + 1];

    int i = ini;
    int j = medio + 1;
    int k = 0;

    while (i <= medio && j <= fin) {

        if (arreglo[i] <= arreglo[j]) {

            auxiliar[k] = arreglo[i];
            i++;

        }
        else {

            auxiliar[k] = arreglo[j];
            j++;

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

    delete[] auxiliar;
}

// O(n log n)
void mergeSort(int arreglo[], int ini, int fin) {

    if (ini >= fin) {
        return;
    }

    int medio = (ini + fin) / 2;

    mergeSort(arreglo, ini, medio);

    mergeSort(arreglo, medio + 1, fin);

    merge(arreglo, ini, medio, fin);
}

// O(log n)
int buscarAnomalo(int arreglo[], int ini, int fin) {

    if (ini == fin) {
        return arreglo[ini];
    }

    int medio = (ini + fin) / 2;

    if (medio % 2 != 0) {
        medio--;
    }

    if (arreglo[medio] == arreglo[medio+1]) {

        return buscarAnomalo(arreglo, medio+2, fin);

    }
    else {

        return buscarAnomalo(arreglo, ini, medio);

    }
}

int main() {

    int arreglo[9] = {4,2,7,3,2,4,3,8,8};

    int n = 9;

    mergeSort(arreglo, 0, n-1);

    int resultado = buscarAnomalo(arreglo, 0, n-1);

    cout << "Elemento anomalo: " << resultado;

    return 0;
}

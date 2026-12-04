#include <iostream>
using namespace std;

// O(n)
long long merge(int arreglo[], int ini, int medio,
                int fin, int K) {

    int *auxiliar = new int[fin - ini + 1];

    int i = ini;
    int j = medio + 1;
    int k = 0;

    long long contador = 0;

    // Contar pares con diferencia mayor a K
    while (i <= medio && j <= fin) {

        if ((long long)arreglo[i] - arreglo[j] > K) {

            contador += medio - i + 1;
            j++;

        }
        else {

            i++;

        }
    }

    // Reiniciar indices
    i = ini;
    j = medio + 1;

    // Merge tradicional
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

    return contador;
}

// O(n log n)
long long mergeSort(int arreglo[], int ini,
                    int fin, int K) {

    if (ini >= fin) {
        return 0;
    }

    int medio = (ini + fin) / 2;

    long long izq = mergeSort(arreglo, ini, medio, K);

    long long der = mergeSort(arreglo, medio + 1, fin, K);

    long long centro = merge(arreglo, ini, medio, fin, K);

    return izq + der + centro;
}

int main() {

    int arreglo[5] = {8,3,6,2,1};

    int n = 5;
    int K = 3;

    cout << mergeSort(arreglo, 0, n - 1, K) << endl;

    return 0;
}

/*
¿Y si la diferencia debe ser exactamente K?
*/

long long mayorIgual = 0;
long long mayor = 0;

// Diferencia >= K
while (i <= medio && j <= fin) {

    if ((long long)arreglo[i] - arreglo[j] >= K) {

        mayorIgual += medio - i + 1;
        j++;

    }
    else {
        i++;
    }
}

i = ini;
j = medio + 1;

// Diferencia > K
while (i <= medio && j <= fin) {

    if ((long long)arreglo[i] - arreglo[j] > K) {

        mayor += medio - i + 1;
        j++;

    }
    else {
        i++;
    }
}

long long contador = mayorIgual - mayor;

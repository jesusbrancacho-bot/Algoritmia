#include <iostream>
using namespace std;

void intercambiar(int &a, int &b) {

    int aux = a;
    a = b;
    b = aux;
}

// O(n)
int particionar(int arreglo[], int ini, int fin) {

    int pivote = arreglo[fin];

    int i = ini - 1;
    int j = ini;

    while (j < fin) {

        if (arreglo[j] <= pivote) {

            i++;

            intercambiar(arreglo[i], arreglo[j]);
        }

        j++;
    }

    intercambiar(arreglo[i + 1], arreglo[fin]);

    return i + 1;
}

// O(n log n) promedio
/*
Quick Sort es un algoritmo de ordenamiento que utiliza Divide y Vencerás. A diferencia de Merge Sort, utiliza un elemento llamado pivote para dividir el arreglo.

Su funcionamiento consiste en:
1. Elegir un pivote.
2. Colocar los elementos menores a su izquierda.
3. Colocar los elementos mayores a su derecha.
4. Ordenar recursivamente ambos lados.
Utilizaremos la implementación de Lomuto, seleccionando el último elemento como pivote, porque es sencilla de implementar con arreglos y while.

*/
void quickSort(int arreglo[], int ini, int fin) {

    if (ini >= fin) {
        return;
    }

    int pos = particionar(arreglo, ini, fin);

    quickSort(arreglo, ini, pos - 1);

    quickSort(arreglo, pos + 1, fin);
}

int main() {

    int arreglo[7] = {7,2,9,4,1,8,5};

    int n = 7;

    quickSort(arreglo, 0, n - 1);

    for (int i = 0; i < n; i++) {
        cout << arreglo[i] << " ";
    }

    return 0;
}

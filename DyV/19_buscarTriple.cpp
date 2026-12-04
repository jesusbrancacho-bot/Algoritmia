#include <iostream>
using namespace std;

// O(log n)
int buscarTriple(int arreglo[], int ini, int fin) {

    if (ini == fin) {
        return ini;
    }

    int medio = (ini + fin) / 2;

    if (medio % 2 != 0) {
        medio--;
    }

    if (arreglo[medio] == arreglo[medio + 1]) {

        return buscarTriple(arreglo, medio + 2, fin);

    }
    else {

        return buscarTriple(arreglo, ini, medio);

    }
}

int main() {

    int arreglo[11] = {1,1,2,2,3,3,3,4,4,5,5};
    int n = 11;

    int pos = buscarTriple(arreglo, 0, n - 1);

    cout << "Elemento triple: " << arreglo[pos] << endl;
    cout << "Primera posicion: " << pos - 2 << endl;
    cout << "Ultima posicion: " << pos << endl;

    return 0;
}

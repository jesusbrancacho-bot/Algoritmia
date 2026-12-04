#include <iostream>
using namespace std;

// O(log n)
int buscarMaximo(int arreglo[], int ini, int fin) {

    if (ini == fin) {
        return ini;
    }

    int medio = (ini + fin) / 2;

    if (arreglo[medio] <= arreglo[medio + 1]) {
        return buscarMaximo(arreglo, medio + 1, fin);
    }
    else {
        return buscarMaximo(arreglo, ini, medio);
    }
}

// O(log n)
int buscarInicio(int arreglo[], int ini, int fin) {

    if (ini > fin) {
        return ini;
    }

    int medio = (ini + fin) / 2;

    if (arreglo[medio] > 0) {
        return buscarInicio(arreglo, ini, medio - 1);
    }
    else {
        return buscarInicio(arreglo, medio + 1, fin);
    }
}

int main() {

    int arreglo[11] = {0,0,0,10,30,60,100,70,40,20,0};
    int n = 11;

    int maximo = buscarMaximo(arreglo, 0, n - 1);

    if (arreglo[maximo] == 0) {
        cout << "No existe radiacion" << endl;
        return 0;
    }

    int inicio = buscarInicio(arreglo, 0, maximo);

    cout << "Inicio: " << inicio << endl;
    cout << "Radiacion inicial: " << arreglo[inicio] << endl;

    cout << "Posicion maxima: " << maximo << endl;
    cout << "Radiacion maxima: " << arreglo[maximo] << endl;

    return 0;
}

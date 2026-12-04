

// O(log n)
int buscarPico(int arreglo[], int ini, int fin) {

    if (ini == fin) {
        return ini;
    }

    int medio = (ini + fin) / 2;

    if (arreglo[medio] < arreglo[medio + 1]) {
        return buscarPico(arreglo, medio + 1, fin);
    }
    else {
        return buscarPico(arreglo, ini, medio);
    }
}


// O(log n)
int buscarAscendente(int arreglo[], int ini, int fin, int buscado) {

    if (ini > fin) {
        return -1;
    }

    int medio = (ini + fin) / 2;

    if (arreglo[medio] == buscado) {
        return medio;
    }

    if (arreglo[medio] > buscado) {
        return buscarAscendente(arreglo, ini, medio - 1, buscado);
    }
    else {
        return buscarAscendente(arreglo, medio + 1, fin, buscado);
    }
}


// O(log n)
int buscarDescendente(int arreglo[], int ini, int fin, int buscado) {

    if (ini > fin) {
        return -1;
    }

    int medio = (ini + fin) / 2;

    if (arreglo[medio] == buscado) {
        return medio;
    }

    if (arreglo[medio] < buscado) {
        return buscarDescendente(arreglo, ini, medio - 1, buscado);
    }
    else {
        return buscarDescendente(arreglo, medio + 1, fin, buscado);
    }
}





// O(log n)
void buscarAmbos(int arreglo[], int n, int buscado) {

    if (n == 0) {
        return;
    }

    int pico = buscarPico(arreglo, 0, n - 1);

    int posIzq = buscarAscendente(arreglo, 0, pico, buscado);

    int posDer = buscarDescendente(arreglo, pico + 1, n - 1, buscado);

    if (posIzq != -1) {
        cout << posIzq << endl;
    }
  
    if (posDer != -1) {
        cout << posDer << endl;
    }
}






int main() {

    int arreglo[9] = {10,20,40,70,100,80,50,40,10};
    int n = 9;
    int buscado = 40;

    buscarAmbos(arreglo, n, buscado);

    return 0;
}

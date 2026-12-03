


// O(log n)
int buscarDescendente(int arreglo[], int ini, int fin, int buscado) {

    if (ini > fin) {
        return -1;
    }

    int medio = (ini + fin) / 2;

    //retornamos el arreglo del medio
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



int main() {

    int arreglo[8] = {80, 70, 60, 50, 40, 30, 20, 10};
    int n = 8;
    int buscado = 70;

    int pos = buscarDescendente(arreglo, 0, n - 1, buscado);

    cout << pos << endl;

    return 0;
}

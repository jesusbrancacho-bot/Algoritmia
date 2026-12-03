// O(log n)
int buscarPrimero(int arreglo[], int ini, int fin, int buscado) {

    if (ini > fin) {
        return ini;
    }

    int medio = (ini + fin) / 2;

    if (arreglo[medio] >= buscado) {

        return buscarPrimero(arreglo, ini, medio - 1, buscado);

    }
    else {

        return buscarPrimero(arreglo, medio + 1, fin, buscado);

    }
}


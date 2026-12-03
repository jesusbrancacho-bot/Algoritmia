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

// O(log n)
int buscarUltimo(int arreglo[], int ini, int fin, int buscado) {

    if (ini > fin) {
        return fin;
    }

    int medio = (ini + fin) / 2;

    if (arreglo[medio] <= buscado) {
        return buscarUltimo(arreglo, medio + 1, fin, buscado);
    }
    else {
        return buscarUltimo(arreglo, ini, medio - 1, buscado);
    }
}



// O(log n)
int contarApariciones(int arreglo[], int n, int buscado) {

    int primero = buscarPrimero(arreglo, 0, n - 1, buscado);

    int ultimo = buscarUltimo(arreglo, 0, n - 1, buscado);

    return ultimo - primero + 1;
}




// O(log n)
int buscarValle(int arreglo[], int ini, int fin) {

    if (ini == fin) {
        return ini;
    }

    int medio = (ini + fin) / 2;

    if (arreglo[medio] > arreglo[medio + 1]) {

        return buscarValle(arreglo, medio + 1, fin);

    }
    else {

        return buscarValle(arreglo, ini, medio);

    }
}

// O(log n)
int buscarPicoLocal(int arreglo[], int ini, int fin) {

    if (ini == fin) {
        return ini;
    }

    int medio = (ini + fin) / 2;

    if (arreglo[medio] < arreglo[medio + 1]) {

        return buscarPicoLocal(arreglo, medio + 1, fin);

    }
    else {

        return buscarPicoLocal(arreglo, ini, medio);

    }
}

// O(log n)
int buscarValleLocal(int arreglo[], int ini, int fin) {

    if (ini == fin) {
        return ini;
    }

    int medio = (ini + fin) / 2;

    if (arreglo[medio] > arreglo[medio + 1]) {

        return buscarValleLocal(arreglo, medio + 1, fin);

    }
    else {

        return buscarValleLocal(arreglo, ini, medio);

    }
}



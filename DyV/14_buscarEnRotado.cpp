// O(log n)
int buscarRotado(int arreglo[], int ini, int fin, int buscado) {

    if (ini > fin) {
        return -1;
    }

    int medio = (ini + fin) / 2;

    if (arreglo[medio] == buscado) {
        return medio;
    }

    // La derecha está ordenada
    if (arreglo[medio] <= arreglo[fin]) {

        if (buscado > arreglo[medio] && buscado <= arreglo[fin]) {

            return buscarRotado(arreglo, medio + 1, fin, buscado);
        }
        else {
            return buscarRotado(arreglo, ini, medio - 1, buscado);
        }
    }

    // La izquierda está ordenada
    else {

        if (buscado >= arreglo[ini] && buscado < arreglo[medio]) {

            return buscarRotado(arreglo, ini, medio - 1, buscado);
        }
        else {
            return buscarRotado(arreglo, medio + 1, fin, buscado);
        }
    }
}

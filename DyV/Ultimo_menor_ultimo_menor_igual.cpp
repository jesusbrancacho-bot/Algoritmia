// O(log n)
int ultimoMenor(int arreglo[], int ini, int fin, int buscado) {

    if (ini > fin) {
        return fin;
    }

    int medio = (ini + fin) / 2;

    if (arreglo[medio] < buscado) {
        return ultimoMenor(arreglo, medio + 1, fin, buscado);
    }
    else {
        return ultimoMenor(arreglo, ini, medio - 1, buscado);
    }
}

// O(log n)
int ultimoMenorIgual(int arreglo[], int ini, int fin, int buscado) {

    if (ini > fin) {
        return fin;
    }

    int medio = (ini + fin) / 2;

    if (arreglo[medio] <= buscado) {
        return ultimoMenorIgual(arreglo, medio + 1, fin, buscado);
    }
    else {
        return ultimoMenorIgual(arreglo, ini, medio - 1, buscado);
    }
}




int main() {

    int arreglo[8] = {10,20,30,40,40,50,60,70};
    int n = 8;
    int buscado = 40;

    int pos1 = ultimoMenor(arreglo, 0, n-1, buscado);
    int pos2 = ultimoMenorIgual(arreglo, 0, n-1, buscado);

    cout << "Ultimo menor: " << pos1 << endl;
    cout << "Ultimo menor o igual: " << pos2 << endl;

    return 0;
}

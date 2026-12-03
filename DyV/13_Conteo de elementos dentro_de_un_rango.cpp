

// O(log n)
int contarRango(int arreglo[], int n, int inferior, int superior) {

    if (inferior > superior) {
        return 0;
    }

    int primero = buscarPrimero(arreglo, 0, n - 1, inferior);

    int ultimo = buscarUltimo(arreglo, 0, n - 1, superior);

    return ultimo - primero + 1;
}

int main() {

    int arreglo[8] = {10,20,30,40,40,50,60,70};
    int n = 8;

    int cantidad = contarApariciones(arreglo, n, 40);

    int rango = contarRango(arreglo, n, 20, 50);

    cout << "Apariciones: " << cantidad << endl;
    cout << "Cantidad en rango: " << rango << endl;

    return 0;
}

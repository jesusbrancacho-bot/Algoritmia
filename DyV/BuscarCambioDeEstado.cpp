// O(log n)
int buscarCambio(int arreglo[], int ini, int fin) {

    if (ini > fin) {
        return ini;
    }

    int medio = (ini + fin) / 2;

    if (arreglo[medio] == 1) {
        return buscarCambio(arreglo, ini, medio - 1);
    }
    else {
        return buscarCambio(arreglo, medio + 1, fin);
    }
}


// O(log n)
int buscarCambio(int arreglo[], int ini, int fin) {

    if (ini > fin) {
        return ini;
    }

    int medio = (ini + fin) / 2;

    if (arreglo[medio] == 0) {
        return buscarCambio(arreglo, ini, medio - 1);
    }
    else {
        return buscarCambio(arreglo, medio + 1, fin);
    }
}


// O(log n)
int buscarCambio(int arreglo[], int ini, int fin, int estado) {

    if (ini > fin) {
        return ini;
    }

    int medio = (ini + fin) / 2;

    if (arreglo[medio] == estado) {
        return buscarCambio(arreglo, ini, medio - 1, estado);
    }
    else {
        return buscarCambio(arreglo, medio + 1, fin, estado);
    }
}

//contar los elemntos
int cantidadCeros = pos;
int cantidadUnos = n - pos;



/*Memorizar*/

int buscarCambio(int arreglo[], int ini, int fin) {

    if (ini > fin) {
        return ini;
    }

    int medio = (ini + fin) / 2;

    if (/* cumple la condicion */) {
        return buscarCambio(arreglo, ini, medio - 1);
    }
    else {
        return buscarCambio(arreglo, medio + 1, fin);
    }
}


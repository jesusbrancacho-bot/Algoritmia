int merge(int arreglo[], int ini, int medio, int fin) {

    int auxiliar[fin - ini + 1];

    int i = ini;
    int j = medio + 1;
    int k = 0;

    int contador = 0;

    // Contar pares dominantes
    while (i <= medio && j <= fin) {

        if (arreglo[i] > 2LL * arreglo[j]) {

            contador += medio - i + 1;
            j++;

        }
        else {

            i++;

        }
    }

    // Reiniciar los indices
    i = ini;
    j = medio + 1;

    // Merge tradicional
    while (i <= medio && j <= fin) {

        if (arreglo[i] <= arreglo[j]) {

            auxiliar[k] = arreglo[i];
            i++;

        }
        else {

            auxiliar[k] = arreglo[j];
            j++;

        }

        k++;
    }

    while (i <= medio) {

        auxiliar[k] = arreglo[i];
        i++;
        k++;
    }

    while (j <= fin) {

        auxiliar[k] = arreglo[j];
        j++;
        k++;
    }

    for (int x = 0; x < k; x++) {

        arreglo[ini + x] = auxiliar[x];

    }

    return contador;
}

#include <iostream>
using namespace std;

/*
i < 𝑗 y 𝐴[𝑖] > 𝐴[𝑗],
donde A[i] y A[j] representan las prioridades de las alertas.
*/
int merge(int datos[],int ini,int medio,int fin) {

    int aux[20]={};

    int i=ini;
    int j=medio+1;
    int k= ini;
    int contador = 0;
    while (i<= medio && j<=fin) {
        if (datos[i] <= datos[j]) {
            aux[k] = datos[i];
            i++;
            k++;
        }
        else {
            contador += medio - i + 1;
            aux[k] = datos[j];
            j++;
            k++;
        }
    }

    while (i<= medio) {
        aux[k] = datos[i];
        i++;
        k++;
    }

    while (j<=fin) {
        aux[k] = datos[j];
        j++;
        k++;
    }

    for (int x=ini; x<= fin;x++) {
        datos[x] = aux[x];
    }

    return contador;
}

int buscarInversiones(int datos[],int ini,int fin) {

    if (ini>=fin) {
        return 0;
    }

    int medio = (ini+fin)/2;
    int izquierda = buscarInversiones(datos,ini,medio);
    int derecha = buscarInversiones(datos,medio+1,fin);
    int centro = merge(datos,ini,medio,fin);

    return izquierda + derecha + centro;
}
int main() {

    int n=8;
    int datos[8]={3,1,4,2,3,1,4,2};

    int cantInversiones = buscarInversiones(datos,0,n-1);
    cout<<cantInversiones;

    n=6;
    int datos2[6]={1,2,3,4,2,1,};
    cantInversiones = buscarInversiones(datos2,0,n-1);
    cout<<cantInversiones;

    n=5;
    int datos3[6]={1,2,3,4,4};
    cantInversiones = buscarInversiones(datos3,0,n-1);
    cout<<cantInversiones;

    n=6;
    int datos4[6]={4,4,3,2,1,1};
    cantInversiones = buscarInversiones(datos4,0,n-1);
    cout<<cantInversiones;

    return 0;
}




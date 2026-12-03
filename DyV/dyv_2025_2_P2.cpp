#include <iostream>
using namespace std;

void merge(int matriz[][2],int ini,int medio,int fin) {
    int aux[20][20] ={};

    int i = ini;
    int j=medio+1;
    int k=ini;

    while (i<=medio && j<=fin) {
        if (matriz[i][0]< matriz[j][0]) {
            aux[k][0] = matriz[i][0];
            aux[k][1] = matriz[i][1];
            i++;
            k++;
        }
        else {
            aux[k][0] = matriz[j][0];
            aux[k][1] = matriz[j][1];
            j++;
            k++;
        }
    }

    while (i<=medio) {
        aux[k][0] = matriz[i][0];
        aux[k][1] = matriz[i][1];
        i++;
        k++;
    }

    while (j<=fin) {
        aux[k][0] = matriz[j][0];
        aux[k][1] = matriz[j][1];
        j++;
        k++;
    }

    for (int x=ini; x<=fin;x++) {
        matriz[x][0]=aux[x][0];
        matriz[x][1] =aux[x][1];
    }
}
void MergeSort(int matriz[][2],int ini,int fin) {

    if (ini>= fin) {
        return ;
    }

    int medio = (ini+fin)/2;
    MergeSort(matriz,ini,medio);
    MergeSort(matriz,medio+1,fin);
    merge(matriz,ini,medio,fin);
}

int calcularCentro(int matriz[][2],int ini,int medio,int fin) {

    /*
             0      1      2      3         4      5      6      7
          ┌─────┐┌─────┐┌─────┐┌─────┐  ┌─────┐┌─────┐┌─────┐┌─────┐
          │ -4  ││  5  ││  1  ││ -2  │  │  4  ││ -1  ││  3  ││ -2  │
          └─────┘└─────┘└─────┘└─────┘  └─────┘└─────┘└─────┘└─────┘
                                  ▲         ▲
                                  │         │
                                i = 3     j = 4

          └───── Mitad izquierda ────┘  └───── Mitad derecha ──────┘

        ¿Por qué i comienza en medio y no en ini?
        Porque queremos construir una suma que incluya obligatoriamente el centro. Por eso comenzamos desde el
        centro y nos expandimos hacia los extremos.
     */
    int i=medio;
    int j = medio+1;

    //Guarda la suma acumulada durante el recorrido
    int suma = 0;

    //Guarda la mayor suma acumulada en la izquierda
    int maxIzq = -999999;
    //Guarda la mayor suma acumulada en la derecha
    int maxDer =-999999;


    //recorremos hacia la izquierda;
    while (i>=ini) {
        //Acumula los elementos
        suma+= matriz[i][1];

        //Comparamos si la suma es mayor que el maximo tomará
        if (suma > maxIzq) {
            maxIzq = suma;
        }

        i--;
    }

    suma = 0;

    while (j <= fin) {

        suma += matriz[j][1];
        if (suma > maxDer) {
            maxDer = suma;
        }

        j++;
    }

    return maxIzq+ maxDer;
}

int calcularMaximo(int matriz[][2],int ini,int fin) {
    if (ini==fin) {
        return matriz[ini][1];
    }

    int medio = (fin+ini)/2;

    int sumaIzq = calcularMaximo(matriz,ini,medio);
    int sumaDer = calcularMaximo(matriz,medio+1,fin);
    int sumaCentro = calcularCentro(matriz,ini,medio,fin);

    return max(sumaIzq, max(sumaDer, sumaCentro));
}
int main() {

    int n = 8;
    int matriz[8][2]={
        {50, 4}, {60, -1}, {70, 3}, {80, -2}, {10, -4}, {20, 5}, {30, 1}, {40, -2}};

    MergeSort(matriz,0,n-1);

    int maximo = calcularMaximo(matriz,0,n-1);
    cout<<maximo;

    return 0;
}




#include <iostream>

using namespace std;

int buscarPosicion(int arreglo[],int buscado,int ini,int fin) {

    if (ini>fin) {
        return -1;
    }


    int medio = (ini+fin) / 2;

    //significa que ya lo encontramos
    if (arreglo[medio] == buscado) {
        return medio;
    }

    //Esto me permite identificar que la mitad derecha está ordenada
    if (arreglo[medio] <= arreglo[fin]) {

        /*
         * Cómo sabemos que la derecha está arreglada, solo podemos buscar  hasta el valor
         * de su fin
         */
        if (arreglo[medio]<buscado && buscado<=arreglo[fin]) {
            return buscarPosicion(arreglo,buscado,medio+1,fin);
        }

        // Si no está dentro de ese rango debemos buscar por la izquierda desordenada
        else{
            return buscarPosicion(arreglo,buscado,ini,medio-1);
        }
    }
    else {

        // buscamos en el rango de la izquierda ordenada
        if (arreglo[ini]<= buscado && buscado<arreglo[medio]) {
            return buscarPosicion(arreglo,buscado,ini,medio-1);
        }
        // si no pertence al rango buscamos por la derecha desordenada
        else {
            return buscarPosicion(arreglo,buscado,medio+1,fin);
        }
    }

}



int main() {
                    // 0    1   2    3    4    5     6    7   8    9   10    11   12
    int arreglo[13]= {300, 350, 400, 450, 500, 550, 600, 650, 100, 145, 190, 235, 280};
    int n= 13;

    int buscado = 200;
    int pos = buscarPosicion(arreglo,buscado,0,n-1);


    cout<<"La posicion es"<<pos;
    return 0;
}

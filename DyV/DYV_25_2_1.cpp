#include <iostream>
using namespace std;


int buscarZona(int arreglo[],int buscado,int ini, int fin) {


    if (ini > fin) {
        return -1;
    }

    if (ini == fin) {
        if (arreglo[ini]<buscado) {
            return ini;
        }
        return -1;
    }

    int medio = (ini+fin)/2;

    if (arreglo[medio] >=  buscado) {
        return buscarZona(arreglo,buscado,medio+1,fin);
    }
    else {
        return buscarZona(arreglo,buscado,ini,medio);
    }
}
int main() {

    int n = 8;
    int arreglo[8] ={98, 95, 93, 90, 72, 60, 55, 50};
    int buscado = 80;
    int zona =buscarZona(arreglo,buscado,0,n-1);
    cout<<zona;
    return 0;
}




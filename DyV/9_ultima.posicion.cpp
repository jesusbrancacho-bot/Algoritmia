






int buscarUltimo(int arreglo[],int ini,int fin,int buscado){

    if(ini > fin){
        return fin;
    }

    int medio = (ini+fin)/2;

    if(arreglo[medio] <= buscado){
          return buscarUltimo(arreglo, medio + 1, fin, buscado);
    }
    else{
          return buscarUltimo(arreglo, ini, medio - 1, buscado);
    }
}


int main() {

    int arreglo[8] = {1, 2, 3, 3, 3, 3, 4, 5};
    int n = 8;
    int buscado = 3;

    int pos = buscarUltimo(arreglo, 0, n - 1, buscado);

    return 0;
}

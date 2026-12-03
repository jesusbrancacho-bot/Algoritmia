/*
  Entender el problema
  Una empresa tiene consultores de tres niveles: Junior: 1, SemiSenior: 2, Senior: 3 
    
  Cada consultor tiene cuatro atributos:
    Código	Experiencia	Nivel	Sueldo
      1320	        10	    2	     5
      1317	        12	    3	     8
      1021	        10	    3	     7
      1909	         3	    2	     6
      1000	        10	    2	     6
      1989	         2	    1      3
      1590	         5	    1      4
      1489	         4	    1	     4
      
    El cliente solicita consultores con:
    int experiencia = 5;
    int nivel = 2;

    Las condiciones para seleccionar un consultor son:
    Si tiene el mismo nivel solicitado, debe cumplir con los años mínimos de experiencia.
    Si tiene un nivel superior, se acepta independientemente de su experiencia.
    Si tiene un nivel inferior, se descarta.

    

*/


void merge(Consultor arreglo[], int ini, int medio, int fin) {

    Consultor* aux = new Consultor[fin - ini + 1];

    int i = ini;
    int j = medio + 1;
    int k = 0;

    while (i <= medio && j <= fin) {

        if (arreglo[i].nivel < arreglo[j].nivel ||
           (arreglo[i].nivel == arreglo[j].nivel &&
            arreglo[i].experiencia <= arreglo[j].experiencia)) {

            aux[k] = arreglo[i];
            i++;
            k++;
        }
        else {
            aux[k] = arreglo[j];
            j++;
            k++;
        }
    }

    while (i <= medio) {
        aux[k] = arreglo[i];
        i++;
        k++;
    }

    while (j <= fin) {
        aux[k] = arreglo[j];
        j++;
        k++;
    }

    for (int x = ini; x <= fin; x++) {
        arreglo[x] = aux[x - ini];
    }

    delete[] aux;
}





// O(n log n)
void MergeSort(Consultor arreglo[], int ini, int fin) {

    if (ini >= fin) {
        return;
    }

    int medio = (ini + fin) / 2;

    MergeSort(arreglo, ini, medio);
    MergeSort(arreglo, medio + 1, fin);

    merge(arreglo, ini, medio, fin);
}


int buscarPrimero(Consultor arreglo[],int ini, int fin,int nivel, int experiencia){

  if(ini>fin){
    return ini;
  }

  int medio = (ini+fin)/2;

  //Porque sabemos que el consultor del medio cumple, pero podría existir otro consultor anterior que también cumpla.
  if (arreglo[medio].nivel > nivel ||
       (arreglo[medio].nivel == nivel && arreglo[medio].experiencia >= experiencia)) {

        return buscarPrimero(arreglo, ini, medio - 1,
                             nivel, experiencia);
    }
    else {
        return buscarPrimero(arreglo, medio + 1, fin, nivel, experiencia);
    }
}

int main (){

  int n = 8;

  Consultor arreglo[8] = {{1320, 10, 2, 5},
        {1317, 12, 3, 8},
        {1021, 10, 3, 7},
        {1909, 3,  2, 6},
        {1000, 10, 2, 6},
        {1989, 2,  1, 3},
        {1590, 5,  1, 4},
        {1489, 4,  1, 4};
        };

int nivel = 2;
int experiencia = 5;

//Ordenamiento previo
MergeSort(arreglo,0,n-1);







}






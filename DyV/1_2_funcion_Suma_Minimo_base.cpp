



int sumaCentro(int arreglo[], int ini, int medio, int fin){

    int i = medio;
    int j = medio+1;

    int sumaMinIzq = 9999999;
    int sumaMinDer = 9999999;
    int suma = 0;

    while(i>=ini){
       suma += arreglo[i];

        if(sumaMinIzq > suma){
          sumaMinIzq = suma;
        }
        i--;
    }

    suma = 0;
    while(fin>=j){
       suma += arreglo[j];

        if(sumaMinDer > suma){
          sumaMinDer = suma;
        }
        j++;
    }


  return sumaMinDer + sumaMinIzq;
}








int sumaMin(int arreglo[], int ini, int fin){

  if(ini==fin){
      return arreglo[ini];
  }

  int medio = (ini+fin)/2;

  int sumaIzq = sumaMin(arreglo,ini,medio);
  int sumaDer = sumaMin(arreglo,medio+1,fin);
  int centro = sumaCentro(arreglo,ini,medio,fin);

  return min(sumaIzq,min(sumaDer,centro));
  
}






int main(){

    int arreglo[10] = {1,2,3,4,5,6,7,8,9,10};
    int n = 10;

    int minimo = sumaMin(arreglo,0,n-1);
    
  
}



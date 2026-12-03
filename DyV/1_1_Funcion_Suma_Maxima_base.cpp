



// O(n)
int sumaCentro(int arreglo[], int ini, int medio, int fin){


  int i = medio;
  int j = medio+1;

  int sumaIzq = -999999;
  int sumaDer = -999999;
  int suma = 0;

  //O(n/2)
  while(i >= ini){  
      suma+= arreglo[i];

      if(suma>sumaIzq){
        sumaIzq = suma;
      }

      i--;
  }


  suma = 0;

  //O(n/2)
  while(j<=fin){

      suma+= arreglo[j];
      if(suma>sumaDer){
        sumaDer = suma;
      }
      j++;
  }

  return sumaIzq + sumaDer;
} 




//O(nlogn)
int sumaMax(int arreglo[],int ini, int fin){

    if(ini==fin){
      return arreglo[ini];
    }

    int medio = (ini+fin)/2;

    int sumaIzq = sumaMax(arreglo,ini,medio);
    int sumaDer = sumaMax(arreglo,medio+1,fin);    
    int sumaMedio = sumaCentro(arreglo,ini,medio,fin);

    return max(sumaIzq,max(sumaDer,sumaMedio));
}  





int main(){

    int arreglo[10] = {1,2,3,4,5,6,7,8,9,10};
    int n = 8;
    int maximo = sumaMax(arreglo,0,n-1);
  
}

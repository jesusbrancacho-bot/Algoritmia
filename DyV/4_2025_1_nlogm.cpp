/*
    La gerencia desea identificar los periodos anómalos, definidos como pares de días (i,j) con 1≤ i
    < j ≤ n, tales que:
     P[i]>P[j], es decir, la producción acumulada disminuyó entre dos días consecutivos, lo cual
    no debería suceder en condiciones normales.
*/




int buscarCentro(int produccion[],int ini,int medio, int fin){

      int aux[20] = {};

      int i = ini;
      int j= medio+1;
      int k=ini;
      int contador = 0;

      while(i<= medio && j<= fin){

          if(produccion[i]<=produccion[j]){
              aux[k] = produccion[i];
              k++;
              i++;
          }
          else{
              contador += medio-i+1;
              aux[k] = produccion[j];
              k++;
              j++;
          }
        
      }


      while(i<= medio){
              aux[k] = produccion[i];
              k++;
              i++;
      }


     while(j<= fin){
              aux[k] = produccion[j];
              k++;
              j++;
      }
  

    for(int x=ini;x<=fin;x++){
        produccion[x] = aux[x];
    }


    return contador;
}  



int buscarCantidadAnomalos(int produccion[],int ini,int fin){

    if(ini>= fin){
      return 0;
    }

    int medio = (ini+fin)/2;

    int izquierda = buscarCantidadAnomalos(produccion,ini,medio);
    int derecha = buscarCantidadAnomalos(produccion,medio+1,fin);
    int centro = buscarCentro(produccion,ini,medio,fin);

    return izquierda + derecha + centro;
}



int main(){

  int produccion[6] = {10, 12, 14, 13, 11, 15};
  int n = 6;
  
  buscarCantidadAnomalos(produccion,0,n-1);
  return 0;
}

void merge (int arreglo[], int ini, int medio, int fin){

  int aux[20]{};

  int i= ini;
  int j = medio+1;
  int k = ini;

  while(i<= medio && j<= fin){

      if(arreglo[i] <= arreglo[j]){
          aux[k] = arreglo[i];
          i++;
          k++;
      }
      else{
          aux[k] = arreglo[j];
          j++;
          k++;
      }
    
  }

  while(i <= medio){
      aux[k] = aux[i];
      i++;
      k++;
  }
  while(j <= fin){
      aux[k] = aux[j];
      j++;
      k++;
  }

  for(int x=ini;x<= fin;x++){
      arreglo[x] = aux[x];
  }

}

void mergeSort(int arreglo[], int ini, int fin){

  if(ini >= fin){
    return;
  }

  int medio = (ini+fin) / 2;

  mergeSort(arreglo,ini,medio);
  mergeSort(arreglo,medio+1,fin);

  merge(arreglo,ini,medio,fin);
}


#include "NodoColaPrioridad.h"
#include <iostream>
#include <iomanip>
#include "ColaPrioridad.h"
#include "../BibliotecaCola/Cola.h"
#include "../BibliotecaCola/funcionesCola.h"
using namespace std;

/*
===================================================
    Cola con prioridad
===================================================
Estructura de datos en la que los elementos se retiran según su prioridad, en lugar de hacerlo estrictamente según su orden de llegada

Un ejemplo es el área de emergencias de un hospital. Un paciente grave puede ser atendido antes que otro paciente que llegó primero.

Orden de llegada de los pacientes
┌──────────┬──────────────────┬───────────┐
│ Paciente │ Orden de llegada │ Prioridad │
├──────────┼──────────────────┼───────────┤
│    A     │        1         │     3     │
│    B     │        2         │     1     │
│    C     │        3         │     2     │
│    D     │        4         │     1     │
└──────────┴──────────────────┴───────────┘

Cola normal (FIFO)

        inicio                             fin
          │                                │
          ▼                                ▼
     ┌────────┐  ┌────────┐  ┌────────┐  ┌────────┐
  ◄──│   A    │  │   B    │  │   C    │  │   D    │
     │  P: 3  │  │  P: 1  │  │  P: 2  │  │  P: 1  │
     └────────┘  └────────┘  └────────┘  └────────┘

Orden de salida: A → B → C → D

Cola con prioridad ordenada

inicio                             fin
          │                                │
          ▼                                ▼
     ┌────────┐  ┌────────┐  ┌────────┐  ┌────────┐
  ◄──│   B    │  │   D    │  │   C    │  │   A    │
     │  P: 1  │  │  P: 1  │  │  P: 2  │  │  P: 3  │
     └────────┘  └────────┘  └────────┘  └────────┘

Orden de salida: B → D → C → A

Observa que B y D tienen la misma prioridad. Si utilizamos FIFO
como criterio de desempate, B sale primero porque llegó antes.

Tipos de colas con prioridad

- Prioridad mínima (Min Priority Queue): Elemento que sale primero es el
                                        de menor valor de prioridad.
* Prioridad máxima (Max Priority Queue): El de mayor valor de prioridad es el primero en salir

*/

/*
  Encolar con Prioridad
  Si queremos mantener la cola ordenada, ya no podemos insertar siempre al final. Debemos buscar la posición que le
  corresponde al nuevo elemento según prioridad.
 
  CASO 1: Insertar en una cola vacía
       inicio   fin
         │      │
         ▼      ▼
        ┌────────┐
        │   3    │──► NULL
        └────────┘
            ▲
            │
          nuevo

  CASO 2: Insertar al inicio
      inicio                                 fin
        │                                    │
        ▼                                    ▼
   ┌────────┐   ┌────────┐   ┌────────┐   ┌────────┐
   │   1    │──►│   2    │──►│   4    │──►│   5    │──► NULL
   └────────┘   └────────┘   └────────┘   └────────┘
        ▲
        │
      nuevo
 
  Caso 3: Insertar al medio
 
      inicio                                 fin
        │                                    │
        ▼                                    ▼
   ┌────────┐   ┌────────┐   ┌────────┐   ┌────────┐
   │   1    │──►│   2    │──►│   3    │──►│   5    │──► NULL
   └────────┘   └────────┘   └────────┘   └────────┘
                                 ▲
                                 │
                               nuevo
 
  Caso 4: Insertar al final
        inicio                                 fin
           │                                    │
           ▼                                    ▼
       ┌────────┐   ┌────────┐   ┌────────┐   ┌────────┐
       │   1    │──►│   2    │──►│   3    │──►│   5    │──► NULL
       └────────┘   └────────┘   └────────┘   └────────┘
                                                  ▲
                                                  │
                                                nuevo
 
*/

bool esColaVacia(const struct Cola & colaTAD){
    return colaTAD.inicio == nullptr;
}

// complejidad  O(n)
void insertarConPrioridad(struct Cola &colaTAD, ElementoCola &elemento){
  NodoCola *nuevo = new nodoCola {};
  nuevo.elemento = elemento;
  nuevo.siguiente = nullptr;


  // Caso 1: cola vacia

  if(esColaVacia(colaTAD)){
    cola.inicio = nuevo;
    cola.fin = nuevo;
  }
  else if (comparar(nuevo,colaTAD.inicio)){
      nuevo.siguiente = colaTAD.inicio;
      colaTAD.inicio = nuevo;
        
  }
  else{

      NodoCola *actual = colaTAD.inicio;

      while(actual.siguiente != nullptr){
          if(comparar(nuevo,actual.siguiente){
            break;
          }
          actual = actual.siguiente;
      }

      nuevo.siguiente = actual.siguiente;
      actual.siguiente = nuevo;

      if(nuevo.siguiente == nullptr){
          colaTAD.fin = nuevo;
      }
    
  }

  colaTAD.longitud++;
  
}


bool calcularPrioridad(NodoColaPrioridad *nuevo, NodoColaPrioridad *actual){

      if(nuevo.elemento.gravedad > actual.elemento.gravedad || 
        nuevo.elemento.gravedad == actual.elemento.gravedad && nuevo.elemento.edad < actual.elemento.edad ||
        nuevo.elemento.gravedad == actual.elemento.gravedad && nuevo.elemento.edad == actual.elemento.edad && nuevo->elemento.horaLlegada < actual->elemento.horaLlegada){

            return true;
        
        } 

      return false;
}




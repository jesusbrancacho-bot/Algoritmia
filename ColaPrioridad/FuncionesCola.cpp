// Funciones

//Fecha:  sábado 06 Setiembre 2025 
//Autor: Ana Roncal

#include <iostream>
#include "Cola.h"
#include "funcionesCola.h"
using namespace std;
/*
===================================================
    Construir O(1)
===================================================

    Cola vacía
    ┌─────────────┬─────────────┬─────────────┐
    │   inicio    │     fin     │   longitud  │
    ├─────────────┼─────────────┼─────────────┤
    │   nullptr   │   nullptr   │      0      │
    └─────────────┴─────────────┴─────────────┘

    Complejidad: O(1)

*/
void construir(struct Cola & colaTAD){
    colaTAD.inicio = nullptr;
    colaTAD.fin = nullptr;
    colaTAD.longitud = 0;
}


/*
===================================================
    longitud O(1)
===================================================
Devuelve la longitud de la cola*/
int longitud(const struct Cola & colaTAD) {
    return colaTAD.longitud;
}




/*
===================================================
    Encolar O(1)
===================================================
*/
void encolar(struct Cola &colaTAD, const struct ElementoCola & elemento){
    /*
     Primero: Se crea un nuevo nodo y se almacena el elemento. Después
     se evalúan 2 casos

    */


    struct NodoCola *nuevo;
    nuevo = new NodoCola{};
    nuevo->elemento = elemento;

    /* CASO 1: La cola está vacía
             inicio               fin
                │                  │
                └──────┐    ┌──────┘
                       ▼    ▼
                  ┌──────────────┐
                  │      10      │
                  └──────────────┘
     */

    if(esColaVacia(colaTAD)){
        colaTAD.inicio = nuevo;
        colaTAD.fin = nuevo;
    }
    else {

        /*

        * CASO 2: La cola tiene elementos
                 inicio               fin
                    │                  │
                    ▼                  ▼
              ┌─────┬─────┐      ┌─────┬─────┐      ┌─────┬─────┐
              │ 10  │  ●──┼─────►│ 20  │     │      │ 30  │     │
              └─────┴─────┘      └─────┴─────┘      └─────┴─────┘
                                                         ▲
                                                         │
                                                       nuevo
         */


        /* Enlazar el último nodo con el nuevo
                 inicio               fin
                    │                  │
                    ▼                  ▼
              ┌─────┬─────┐      ┌─────┬─────┐      ┌─────┬─────┐
              │ 10  │  ●──┼─────►│ 20  │  ●──┼─────►│ 30  │     │
              └─────┴─────┘      └─────┴─────┘      └─────┴─────┘
                                                         ▲
                                                         │
                                                       nuevo
         */
        colaTAD.fin->siguiente = nuevo;

        /*
            Actualizar el puntero fin

                  inicio                                 fin
                    │                                    │
                    ▼                                    ▼
              ┌─────┬─────┐      ┌─────┬─────┐      ┌─────┬─────┐
              │ 10  │  ●──┼─────►│ 20  │  ●──┼─────►│ 30  │     │
              └─────┴─────┘      └─────┴─────┘      └─────┴─────┘
                                                         ▲
                                                         │
                                                       nuevo

         */
        colaTAD.fin = nuevo;
    }
    //Incrementamos la longitud
    colaTAD.longitud++;
}
/*
===================================================
    Desencolar O(1)
===================================================
El objetivo es retirar el primer nodo y devolver su información


*/
struct ElementoCola desencolar(struct Cola & colaTAD) {
    /*
     * Por qué necesitamos pSale
     * Porque si movemos directamente inicio sin guardar su dirección
     * anterior, perderíamos la referencia al nodo que queremos eliminar
     * y no podríamos liberar su memoria.
     */
    struct NodoCola * pSale;
    struct ElementoCola elemento;

    /*
     1. Guardar la dirección del nodo que queremos eliminar.
             inicio                                 fin
                │                                    │
                ▼                                    ▼
          ┌─────┬─────┐      ┌─────┬─────┐      ┌─────┬─────┐
          │ 10  │  ●──┼─────►│ 20  │  ●──┼─────►│ 30  │     │
          └─────┴─────┘      └─────┴─────┘      └─────┴─────┘
                ▲
                │
              pSale
     */
    pSale = colaTAD.inicio;

    /* 2. Avanzar el puntero inicio al siguiente nodo
                            inicio              fin
                              │                  │
                              ▼                  ▼
      ┌─────┬─────┐      ┌─────┬─────┐      ┌─────┬─────┐
      │ 10  │  ●──┼─────►│ 20  │  ●──┼─────►│ 30  │     │
      └─────┴─────┘      └─────┴─────┘      └─────┴─────┘
            ▲
            │
          pSale
     */

    colaTAD.inicio = colaTAD.inicio->siguiente;

    /*
                        inicio              fin
                          │                  │
                          ▼                  ▼
                     ┌─────┬─────┐      ┌─────┬─────┐
     Eliminado       │ 20  │  ●──┼─────►│ 30  │     │
                     └─────┴─────┘      └─────┴─────┘
     */
    if (colaTAD.inicio == nullptr) {
        colaTAD.fin = nullptr;
    }
    elemento = pSale->elemento;
    colaTAD.longitud--;

    delete pSale;
    return elemento;
}

// Complejidad O(1)
bool esColaVacia(const struct Cola & colaTAD){
    return colaTAD.inicio == nullptr;
}

/*
===================================================
    imprimir O(n)
===================================================
 */
void imprimir(const struct Cola & colaTAD) {
    if (esColaVacia(colaTAD)) {
        cout << "La cola esta vacia no se puede mostrar" << endl;
    } else {
        struct NodoCola * recorrido = colaTAD.inicio;
        int estaImprimiendoLaCabeza = 1;
        cout << "[";

        while (recorrido != nullptr) {
            /*Este artificio coloca las comas despues del inicio*/
            if ( not estaImprimiendoLaCabeza)
                cout << ", ";
            estaImprimiendoLaCabeza = 0;
            cout << recorrido->elemento.ticket;
            recorrido = recorrido->siguiente;
        }
        cout << "]" << endl;
    }
}

bool buscar(const struct Cola &colaTAD, int codigo) {
    struct NodoCola *recorrido = colaTAD.inicio;

    while (recorrido!=nullptr) {
        if (recorrido->elemento.ticket == codigo) {
            return true;
        }

        recorrido = recorrido->siguiente;
    }

    return false;
}

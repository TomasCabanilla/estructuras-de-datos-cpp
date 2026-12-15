//
// Created by Usuario on 21/9/2023.
//
#include "Pila.h"
#include <iostream>

using namespace std;
#ifndef U4_COLAS_INVERTIR_H
#define U4_COLAS_INVERTIR_H
template<typename T>
void invertir(Pila<T> &p1){
    T aux;
    Pila<int> pilaux;
    while (!p1.esVacia()){
        aux=p1.pop();
        pilaux.push(aux);
    }
    pilaux.imprimir();
}

#endif //U4_COLAS_INVERTIR_H

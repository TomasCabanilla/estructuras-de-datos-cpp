#include "../Cola/Cola.h"
#include "../Ej-04/Pila.h"

#ifndef U4_COLAS_SUMA_H
#define U4_COLAS_SUMA_H
template<typename T>
void suma(Cola<T> &cola1, Cola<T>  &cola2){
    T elemento1,elemento2;
    T aux;
    Cola<int> sumacolas;

    while (!cola1.esVacia()){
        elemento1=cola1.desencolar();
        elemento2=cola2.desencolar();
        aux=elemento1+elemento2;
        sumacolas.encolar(aux);

    }
    sumacolas.imprimir();


}


#endif //U4_COLAS_SUMA_H

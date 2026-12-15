#ifndef U4_COLAS_PALINDROMO_H
#define U4_COLAS_PALINDROMO_H
#include "../Cola/Cola.h"
#include "../Ej-04/Pila.h"

using namespace std;
bool Palindromo(const string &palabra){
    Pila<char> miPila;
    Cola<char> miCola;
    for(char letra:palabra){
        if(isalpha(letra)){
            miCola.encolar(letra);
            miPila.push(letra);
        }
    }
    char elemento1,elemento2;
    while (!miPila.esVacia()){
        elemento1=miPila.pop();
        elemento2=miCola.desencolar();
        if(elemento1!=elemento2){
            return false;
        }

    }
    return true;

}

#endif //U4_COLAS_PALINDROMO_H

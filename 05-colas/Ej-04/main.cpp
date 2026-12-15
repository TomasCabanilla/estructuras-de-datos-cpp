#include <iostream>
#include "invertir.h"
#include "Pila.h"

using namespace std;

int main(){
    Pila<int> mipila;
    mipila.push(3);
    mipila.push(2);
    mipila.push(1);
    mipila.imprimir();
    cout<<endl;
   invertir(mipila);
}
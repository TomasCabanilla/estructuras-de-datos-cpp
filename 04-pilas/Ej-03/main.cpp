#include <iostream>

#include "../Pila/Pila.h"


int main()
{
    Pila<int> pila;

    pila.push(1);
    pila.push(2);
    pila.push(3);

    int valorTope = pila.peek();
    std::cout << "Valor del tope de la pila: " << valorTope << std::endl;

    return 0;
}

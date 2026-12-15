#include <iostream>
#include "../Cola/Cola.h"
using namespace std;

// Función para comparar dos colas y determinar si son iguales
template <class T>
bool sonColasIguales(Cola<T> cola1, Cola<T> cola2){
    // Verificar si el tamaño de las colas es diferente
    if (cola1.esVacia() != cola2.esVacia())
    {
        return false; // Si tienen tamaños diferentes, no pueden ser iguales
    }

    // Comparar elementos de las colas
    while (!cola1.esVacia() && !cola2.esVacia())
    {
        if (cola1.desencolar() != cola2.desencolar())
        {
            return false; // Si un elemento difiere, las colas no son iguales
        }
    }

    // Si ambas colas están vacías al final, son iguales
    return cola1.esVacia() && cola2.esVacia();
}

int main()
{
    Cola<char> cola1, cola2;

    // Llenar cola1
    cola1.encolar('A');
    cola1.encolar('B');
    cola1.encolar('C');

    // Llenar cola2 con elementos idénticos a cola1
    cola2.encolar('A');
    cola2.encolar('B');
    cola2.encolar('C');

    // Comparar las colas y mostrar el resultado
    if (sonColasIguales(cola1, cola2))
    {
        cout << "Las colas son iguales." << endl;
    }
    else
    {
        cout << "Las colas son diferentes." << endl;
    }

    return 0;
}
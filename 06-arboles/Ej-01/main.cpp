#include <iostream>
#include "../Arbol/ArbolBinario.h"
#include <ctime> // Para inicializar la semilla del generador de números aleatorios
#include <cstdlib> // Para funciones de números aleatorios

int main() {
    ArbolBinario<int> miarbol;
    const int tamano_array = 30;
    int numeros[tamano_array];

    // Inicializamos la semilla del generador de números aleatorios con el tiempo actual
    std::srand(std::time(0));

    // Generamos 30 números aleatorios entre 100 y 500 y los almacenamos en el array
    for (int i = 0; i < tamano_array; i++) {
        numeros[i] = std::rand() % 401 + 100; // Genera un número entre 100 y 500 (500 - 100 + 1 = 401)
        miarbol.put(numeros[i]);
    }

    // Imprimimos los números generados
    std::cout << "Numeros generados aleatoriamente entre 100 y 500:" << std::endl;
    for (int i = 0; i < tamano_array; i++) {
        std::cout << numeros[i] << " ";
    }
    std::cout << std::endl;

    miarbol.print();


    return 0;
}

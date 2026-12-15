#include <iostream>

#include "../Lista/Lista.h"
#include "fnInvierte.h" // Incluimos la cabecera de la función fnInvierte

int main() {
    Lista<int> lista; // Creamos una instancia de la clase Lista

    // Agregamos elementos a la lista usando insertarUltimo
    lista.insertarUltimo(1);
    lista.insertarUltimo(2);
    lista.insertarUltimo(3);
    lista.insertarUltimo(4);
    lista.insertarUltimo(5);

    std::cout << "Lista original: ";
    for (int i = 0; i < lista.getTamanio(); ++i) {
        std::cout << lista.getDato(i) << " "; // Imprimimos la lista original
    }
    std::cout << std::endl;

    fnInvierte(lista); // Llamamos a la función fnInvierte para invertir la lista

    std::cout << "Lista invertida: ";
    for (int i = 0; i < lista.getTamanio(); ++i) {
        std::cout << lista.getDato(i) << " "; // Imprimimos la lista invertida
    }
    std::cout << std::endl;

    return 0;
}
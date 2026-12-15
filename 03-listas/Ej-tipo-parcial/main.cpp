#include <iostream>
#include "../Lista/Lista.h"
#include "fnEliminaIguales.h" // Incluye el archivo de encabezado

using namespace std;

int main() {
    Lista<int> miLista;

    // Agrega algunos elementos a la lista (por ejemplo)
    miLista.insertarUltimo(2);
    miLista.insertarUltimo(4);
    miLista.insertarUltimo(3);
    miLista.insertarUltimo(8);
    miLista.insertarUltimo(5);
    miLista.insertarUltimo(3);
    miLista.insertarUltimo(4);
    miLista.insertarUltimo(9);

    std::cout << "Lista sin modificar:" << std::endl;
    miLista.print(); // Imprime la lista antes de la modificación

    // Pide al usuario el valor n a eliminar
    int n;
    std::cout << "Ingrese el valor a eliminar: ";
    std::cin >> n;

    // Llama a la función para eliminar todos los datos iguales a n
    eliminarDato(miLista, n);

    std::cout << "Lista modificada:" << std::endl;
    miLista.print(); // Imprime la lista después de la modificación

    return 0;
}
#include "../Lista/Lista.h"
#ifndef U2_INTRODUCCION_A_LA_ESTRUCTURA_DE_DATOS_FNELIMINAIGUALES_H
#define U2_INTRODUCCION_A_LA_ESTRUCTURA_DE_DATOS_FNELIMINAIGUALES_H

// Función para eliminar todos los datos iguales a n de la lista
template <class T>
void eliminarDato(Lista<T> &lista, T n) {
    int tamanio = lista.getTamanio();

    for (int pos = 0; pos < tamanio; ) {
        T dato = lista.getDato(pos);

        // Compara el dato con n (3)
        if (dato == n) {
            lista.remover(pos); // Elimina el dato si es igual a n
            tamanio--; // Reduce el tamaño de la lista después de eliminar un elemento
        } else {
            pos++; // Si no es igual, avanza a la siguiente posición
        }
    }
}



#endif //U2_INTRODUCCION_A_LA_ESTRUCTURA_DE_DATOS_FNELIMINAIGUALES_H

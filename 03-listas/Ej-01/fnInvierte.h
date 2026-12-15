#include "../Lista/Lista.h"
#ifndef U02_LISTAS_EJ_01_FNINVIERTE_H_
#define U02_LISTAS_EJ_01_FNINVIERTE_H_

template <class T>
void fnInvierte(Lista<T> &lista) {
    int tamanio = lista.getTamanio(); // Obtenemos el tamaño total de la lista
    int mitad = tamanio / 2; // Calculamos el índice de la mitad de la lista

    // Usamos un bucle para intercambiar elementos desde el principio y el final
    for (int i = 0; i < mitad; ++i) {
        T temp = lista.getDato(i); // Guardamos temporalmente el elemento en el índice i
        lista.reemplazar(i, lista.getDato(tamanio - i - 1)); // Intercambiamos con el elemento del final
        lista.reemplazar(tamanio - i - 1, temp); // Intercambiamos con el elemento guardado temporalmente
    }
}




#endif // U02_LISTAS_EJ_01_FNINVIERTE_H_
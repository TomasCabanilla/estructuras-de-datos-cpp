#ifndef U02_LISTAS_LISTA_CIRCLIST_H_
#define U02_LISTAS_LISTA_CIRCLIST_H_
#include "./nodo.h" // Incluye el archivo de encabezado "nodo.h" para usar la clase Nodo.
#include <iostream> // Incluye la biblioteca iostream para la entrada y salida estándar.

template <class T>
class CircList
{
private:
    Nodo<T> *inicio; // Puntero al inicio de la lista circular.

public:
    CircList(); // Constructor por defecto de la clase CircList.

    CircList(const CircList<T> &li); // Constructor de copia de la clase CircList.

    ~CircList(); // Destructor de la clase CircList.

    bool esVacia(); // Método para verificar si la lista circular está vacía.

    int getTamanio(); // Método para obtener el tamaño de la lista circular.

    void insertar(int pos, T dato); // Método para insertar un dato en una posición específica de la lista.

    void insertarPrimero(T dato); // Método para insertar un dato al principio de la lista.

    void insertarUltimo(T dato); // Método para insertar un dato al final de la lista.

    T getDato(int pos); // Método para obtener el dato en una posición específica de la lista.

    void imprimir(); // Método para imprimir los elementos de la lista circular.
};

/**
 * Constructor de la clase CircList
 * @tparam T
 */
template <class T>
CircList<T>::CircList() { inicio = nullptr; }

/**
 * Constructor por copia de la clase CircList
 * @tparam T
 * @param li
 */
template <class T>
CircList<T>::CircList(const CircList<T> &li) { inicio = li.inicio; }

/**
 * Destructor de la clase CircList, se encarga de liberar la memoria de todos los
 * nodos utilizados en la Circlist
 * @tparam T
 */
template <class T>
CircList<T>::~CircList() {}

template <class T>
bool CircList<T>::esVacia()
{
    return inicio == nullptr; // Devuelve verdadero si el inicio de la lista es nullptr (lista vacía), falso en caso contrario.
}

template <class T>
int CircList<T>::getTamanio()
{
    Nodo<T> *aux = inicio;
    int tam = 0;

    if (esVacia())
    {
        return tam; // Si la lista está vacía, devuelve tamaño 0.
    }

    while (aux->getSiguiente() != inicio)
    {
        aux = aux->getSiguiente();
        tam++;
    }

    tam++;
    return tam; // Devuelve el tamaño de la lista circular.
}

template <class T>
void CircList<T>::insertar(int pos, T dato)
{
    // Implementa la inserción de un dato en una posición específica de la lista circular.
    // Puede lanzar una excepción (400) si la posición es inválida o la lista está vacía.
}

template <class T>
void CircList<T>::insertarPrimero(T dato)
{
    insertar(0, dato); // Llama al método insertar para agregar un dato al principio de la lista.
}

template <class T>
void CircList<T>::insertarUltimo(T dato)
{
    // Implementa la inserción de un dato al final de la lista circular.
}

template <class T>
T CircList<T>::getDato(int pos)
{
    // Implementa la obtención de un dato en una posición específica de la lista circular.
    // Puede lanzar una excepción (404) si la posición es inválida.
}

template <class T>
void CircList<T>::imprimir()
{
    Nodo<T> *aux = inicio;

    while (aux->getSiguiente() != inicio)
    {
        std: // Error de sintaxis, debería ser std::
        std::cout << aux->getDato() << "->";
        aux = aux->getSiguiente();
    }

    std::cout << aux->getDato() << "->" << aux->getSiguiente()->getDato() << "..." << std::endl;
    // Imprime los elementos de la lista circular, incluyendo la relación circular.
}

#endif // U02_LISTAS_LISTA_CIRCLIST_H_

#ifndef U02_LISTAS_LISTA_LISTA_H_
#define U02_LISTAS_LISTA_LISTA_H_
#include "nodo.h"

/**
 * Clase que implementa una Lista Enlazada genérica, ya que puede
 * almacenar cualquier tipo de dato T.
 * @tparam T cualquier tipo de dato
 */
template <class T>

        class Lista {
private:
    Nodo<T> *inicio; // Puntero al primer nodo de la lista.

public:
    Lista(); // Constructor de la clase Lista.

    Lista(const Lista<T> &li); // Constructor de copia de la clase Lista.

    ~Lista(); // Destructor de la clase Lista, libera la memoria de los nodos.

    bool esVacia(); // Método para verificar si la lista está vacía.

    int getTamanio(); // Método para obtener la cantidad de nodos en la lista.

    void insertar(int pos, T dato); // Método para insertar un nodo en una posición específica.

    void insertarPrimero(T dato); // Método para insertar un nodo al principio de la lista.

    void insertarUltimo(T dato); // Método para insertar un nodo al final de la lista.

    void remover(int pos); // Método para eliminar un nodo en una posición específica.

    T getDato(int pos); // Método para obtener el dato de un nodo en una posición específica.

    void reemplazar(int pos, T dato); // Método para reemplazar el dato de un nodo en una posición específica.

    void vaciar(); // Método para vaciar la lista, liberando la memoria de todos los nodos.

    void print(); // Método para imprimir los datos de la lista.
};

/**
 * Constructor de la clase Lista.
 * @tparam T
 */
template <class T> Lista<T>::Lista() { inicio = nullptr; }

/**
 * Constructor por copia de la clase Lista.
 * @tparam T
 * @param li
 */
template <class T> Lista<T>::Lista(const Lista<T> &li) { inicio = li.inicio; }

/**
 * Destructor de la clase Lista, se encarga de liberar la memoria de todos los
 * nodos utilizados en la lista.
 * @tparam T
 */
template <class T> Lista<T>::~Lista() { vaciar(); }

/**
 * Método para saber si la lista está vacía.
 * @tparam T
 * @return true si la lista está vacía, sino false.
 */
template <class T> bool Lista<T>::esVacia() { return inicio == nullptr; }

/**
 * Método para obtener la cantidad de nodos de la lista.
 * @tparam T
 * @return la cantidad de nodos de la lista.
 */
template <class T> int Lista<T>::getTamanio() {
    Nodo<T> *aux = inicio;
    int size = 0;

    while (aux != nullptr) {
        aux = aux->getSiguiente();
        size++;
    }

    return size;
}

/**
 * Inserta un nodo con el dato en la posición pos.
 * @tparam T
 * @param pos lugar donde será insertado el dato.
 * @param dato dato a insertar.
 */
template <class T> void Lista<T>::insertar(int pos, T dato) {
    int posActual = 0;
    Nodo<T> *aux = inicio, *nuevo;
    nuevo = new Nodo<T>;
    nuevo->setDato(dato);

    if (pos == 0) {
        nuevo->setSiguiente(inicio);
        inicio = nuevo;
        return;
    }

    while (aux != nullptr && posActual < pos - 1) {
        aux = aux->getSiguiente();
        posActual++;
    }

    if (aux == nullptr) {
        throw 404; // Lanza una excepción si la posición es inválida.
    }

    nuevo->setSiguiente(aux->getSiguiente());
    aux->setSiguiente(nuevo);
}

/**
 * Inserta un nodo con el dato al principio de la lista.
 * @tparam T
 * @param dato dato a insertar.
 */
template <class T> void Lista<T>::insertarPrimero(T dato) { insertar(0, dato); }

/**
 * Inserta un nodo con el dato al final de la lista.
 * @tparam T
 * @param dato dato a insertar.
 */
template <class T> void Lista<T>::insertarUltimo(T dato) {
    Nodo<T> *aux = inicio, *nuevo;
    nuevo = new Nodo<T>;
    nuevo->setDato(dato);

    if (aux == nullptr) {
        nuevo->setSiguiente(inicio);
        inicio = nuevo;
        return;
    }

    while (aux->getSiguiente() != nullptr) {
        aux = aux->getSiguiente();
    }

    nuevo->setSiguiente(aux->getSiguiente());
    aux->setSiguiente(nuevo);
}

/**
 * Elimina el nodo en la posición 'pos' de la lista enlazada.
 * @tparam T
 * @param pos posición del nodo a eliminar.
 */
template <class T> void Lista<T>::remover(int pos) {
    Nodo<T> *aux = inicio, *aBorrar;
    int posActual = 0;

    if (pos == 0) {
        inicio = inicio->getSiguiente();
        delete aux;
        return;
    }

    while (aux != nullptr && posActual < pos - 1) {
        aux = aux->getSiguiente();
        posActual++;
    }

    if (aux == nullptr) {
        throw 404; // Lanza una excepción si la posición es inválida.
    }

    aBorrar = aux->getSiguiente();
    aux->setSiguiente(aBorrar->getSiguiente());

    delete aBorrar;
}

/**
 * Obtener el dato del nodo en la posición pos.
 * @tparam T
 * @param pos posición del dato.
 * @return dato almacenado en el nodo.
 */
template <class T> T Lista<T>::getDato(int pos) {
    Nodo<T> *aux = inicio;
    int posActual = 0;

    while (aux != nullptr && posActual < pos) {
        aux = aux->getSiguiente();
        posActual++;
    }

    if (aux == nullptr) {
        throw 404; // Lanza una excepción si la posición es inválida.
    }

    return aux->getDato();
}

/**
 * Reemplaza el dato almacenado en un nodo por un nuevo dato.
 * @tparam T
 * @param pos posición donde se desea reemplazar.
 * @param dato nuevo dato a almacenar.
 */
template <class T> void Lista<T>::reemplazar(int pos, T dato) {
    Nodo<T> *aux = inicio;
    int posActual = 0;

    while (aux != nullptr && posActual < pos) {
        aux = aux->getSiguiente();
        posActual++;
    }

    if (aux == nullptr) {
        throw 404; // Lanza una excepción si la posición es inválida.
    }

    aux->setDato(dato);
}

/**
 * Función que vacía la lista enlazada, liberando la memoria de todos los nodos.
 * @tparam T
 */
template <class T> void Lista<T>::vaciar() {
    Nodo<T> *aux = inicio, *aBorrar;

    while (aux != nullptr) {
        aBorrar = aux;
        aux = aux->getSiguiente();
        delete aBorrar;
    }

    inicio = nullptr;
}

/**
 * Método para imprimir los datos de la lista.
 * @tparam T
 */
template<class T>
void Lista<T>::print() {
    Nodo<T> *aux = inicio;

    while (aux != nullptr) {
        std::cout << aux->getDato() << "->";
        aux = aux->getSiguiente();
    }
    std::cout << "NULL" << std::endl;
}


#endif // U02_LISTAS_LISTA_LISTA_H_

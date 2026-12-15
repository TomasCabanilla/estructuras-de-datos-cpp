

#ifndef U4_COLAS_PILA_H
#define U4_COLAS_PILA_H
#include <iostream>

#include "../Cola/nodo.h"

/**
 * Clase que implementa una Pila genérica, ya que puede
 * almacenar cualquier tipo de dato T.
 * @tparam T cualquier tipo de dato
 */
template <class T>
class Pila
{
private:
    Nodo<T> *tope; // Puntero al elemento en la parte superior de la pila.

public:
    Pila(); // Constructor de la clase Pila.

    ~Pila(); // Destructor de la clase Pila.

    void push(T dato); // Método para agregar un dato a la pila.

    T pop(); // Método para obtener y eliminar el dato en la parte superior de la pila.

    T peek(); // Método para ver el valor del tope de la pila sin sacarlo.
    int obtenerTamano();
    bool esVacia(); // Método para verificar si la pila está vacía.
    void imprimir();
};

/**
 * Constructor de la clase Pila.
 * @tparam T
 */
template <class T>
Pila<T>::Pila()
{
    tope = nullptr; // Inicializa el tope de la pila como nullptr, indicando una pila vacía.
}

/**
 * Destructor de la clase Pila, se encarga de liberar la memoria de todos los
 * nodos utilizados en la pila.
 * @tparam T
 */
template <class T>
Pila<T>::~Pila()
{
    while (!esVacia())
    {
        pop(); // Llama a la función pop hasta que la pila esté vacía y libera la memoria de todos los nodos.
    }

    delete tope; // Libera la memoria del último nodo que quedó en el tope.
}

/**
 * Inserta un dato en la pila.
 * @tparam T
 * @param dato  Dato a insertar.
 */
template <class T>
void Pila<T>::push(T dato)
{
    Nodo<T> *nuevo;
    nuevo = new Nodo<T>;
    nuevo->setDato(dato);
    nuevo->setSiguiente(tope); // El nuevo nodo apunta al nodo que estaba en el tope anteriormente.
    tope = nuevo; // El nuevo nodo se convierte en el nuevo tope de la pila.
}

/**
 * Obtiene y elimina el dato en la parte superior de la pila.
 * @tparam T
 * @return Dato almacenado en el nodo del tope.
 */
template <class T>
T Pila<T>::pop()
{
    if (esVacia())
    {
        throw 400; // Lanza una excepción si se intenta hacer pop en una pila vacía.
    }

    T dato = tope->getDato(); // Obtiene el dato del tope de la pila.
    Nodo<T> *aBorrar = tope;
    tope = tope->getSiguiente(); // El siguiente nodo se convierte en el nuevo tope de la pila.

    delete aBorrar; // Libera la memoria del nodo eliminado.
    return dato; // Retorna el dato obtenido del tope de la pila.
}

/**
 * Verifica si la pila está vacía.
 * @tparam T
 * @return true si la pila está vacía, false en caso contrario.
 */
template <class T>
bool Pila<T>::esVacia()
{
    return tope == nullptr; // Devuelve true si el tope de la pila es nullptr (pila vacía), false en caso contrario.
}
/**
 * Método para ver el valor del tope de la pila sin sacarlo.
 * @tparam T
 * @return Valor del tope de la pila.
 */
template <class T>
T Pila<T>::peek()
{
    if (esVacia())
    {
        throw 400; // Lanza una excepción si la pila está vacía
    }

    return tope->getDato(); // Retorna el dato del tope sin sacarlo de la pila
}
template<class T>
void Pila<T>::imprimir() {
    Nodo<T> *aux=tope;
    std::cout<<"Pila:";
    while (aux!= nullptr){
        std::cout<<aux->getDato()<<"->";
        aux=aux->getSiguiente();
    }
    std::cout<<"Null";
}
template<class T>
int Pila<T>::obtenerTamano() {
    int tamano = 0;
    Nodo<T>* actual = tope;

    while (actual != nullptr) {
        tamano++;
        actual = actual->getSiguiente();
    }

    return tamano;
}
#endif //U4_COLAS_PILA_H

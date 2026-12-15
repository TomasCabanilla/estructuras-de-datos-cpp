#ifndef NODO_H
#define NODO_H

template<class T>
class Nodo {
private:
    T dato;              // Almacena el dato que el nodo contiene.
    Nodo<T> *siguiente;  // Puntero al siguiente nodo en la lista.

public:
    // Método para obtener el dato almacenado en el nodo.
    T getDato() {
        return dato;
    }

    // Método para establecer el dato almacenado en el nodo.
    void setDato(T d) {
        dato = d;
    }

    // Método para obtener un puntero al siguiente nodo en la lista.
    Nodo<T> *getSiguiente() {
        return siguiente;
    }

    // Método para establecer el puntero al siguiente nodo en la lista.
    void setSiguiente(Nodo<T> *siguiente) {
        this->siguiente = siguiente;
    }
};

#endif // NODO_H

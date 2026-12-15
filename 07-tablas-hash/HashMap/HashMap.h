#ifndef U05_HASH_HASHMAP_HASHMAP_H_
#define U05_HASH_HASHMAP_HASHMAP_H_
#include <iostream>
#include "HashEntry.h"

template <class K, class T>
class HashMap
{
private:
    HashEntry<K, T> **tabla; // Puntero a una tabla de HashEntry (almacena las entradas)
    unsigned int tamanio;   // Tamaño de la tabla

    static unsigned int hashFunc(K clave); // Función de hash estática

    unsigned int (*hashFuncP)(K clave); // Puntero a una función de hash

public:
    explicit HashMap(unsigned int k); // Constructor con tamaño

    int get(K clave, T &valor);

    HashMap(unsigned int k, unsigned int (*hashFuncP)(K clave)); // Constructor con tamaño y función de hash personalizada

    T get(K clave); // Obtener el valor asociado a una clave

    void put(K clave, T valor); // Agregar una entrada (clave-valor) al mapa

    void remove(K clave); // Eliminar una entrada del mapa (no está implementado en este código)

    ~HashMap(); // Destructor

    bool esVacio(); // Verificar si el mapa está vacío

    void print(); // Imprimir el contenido del mapa
};

template <class K, class T>
HashMap<K, T>::HashMap(unsigned int k)
{
    tamanio = k;
    tabla = new HashEntry<K, T> *[tamanio];
    for (int i = 0; i < tamanio; i++)
    {
        tabla[i] = NULL;
    }
    hashFuncP = hashFunc; // Asignar la función de hash predeterminada
}

template <class K, class T>
int HashMap<K, T>::get(K clave, T &valor) {
    unsigned int pos = hashFuncP(clave) % tamanio;

    if (tabla[pos] == NULL) {
        return 404; // Clave no encontrada
    }

    if (tabla[pos]->getClave() == clave) {
        valor = tabla[pos]->getValor(); // Asignar el valor a la referencia
        return 0; // Todo está bien
    } else {
        return 409; // Colisión de claves
    }
}


template <class K, class T>
HashMap<K, T>::HashMap(unsigned int k, unsigned int (*fp)(K))
{
    tamanio = k;
    tabla = new HashEntry<K, T> *[tamanio];
    for (int i = 0; i < tamanio; i++)
    {
        tabla[i] = NULL;
    }
    hashFuncP = fp; // Asignar una función de hash personalizada
}

template <class K, class T>
HashMap<K, T>::~HashMap()
{
    for (int i = 0; i < tamanio; i++)
    {
        if (tabla[i] != NULL)
        {
            delete tabla[i]; // Liberar memoria de las entradas
        }
    }
}

template <class K, class T>
T HashMap<K, T>::get(K clave)
{
    unsigned int pos = hashFuncP(clave) % tamanio; // Calcular la posición en la tabla
    if (tabla[pos] == NULL)
    {
        throw 404; // La entrada no existe (código de error 404)
    }
    if (tabla[pos]->getClave() == clave)
    {
        return tabla[pos]->getValor(); // Devolver el valor asociado a la clave
    }
    else
    {
        throw 409; // Colisión de claves (código de error 409)
    }
}

template <class K, class T>
void HashMap<K, T>::put(K clave, T valor)
{
    unsigned int pos = hashFuncP(clave) % tamanio; // Calcular la posición en la tabla

    if (tabla[pos] != NULL)
    {
        // Manejar la Colisión!!!!!!!
        throw 409; // Colisión de claves (código de error 409)
    }

    tabla[pos] = new HashEntry<K, T>(clave, valor); // Crear una nueva entrada en la posición calculada
}

template <class K, class T>
void HashMap<K, T>::remove(K clave)
{
    // Método de eliminación no implementado en este código
}

template <class K, class T>
bool HashMap<K, T>::esVacio()
{
    for (int i = 0; i < tamanio; i++)
    {
        if (tabla[i] != NULL)
        {
            return false; // El mapa no está vacío
        }
    }
    return true; // El mapa está vacío
}

template <class K, class T>
unsigned int HashMap<K, T>::hashFunc(K clave)
{
    return (unsigned int)clave; // Función de hash simple que convierte la clave a un valor sin procesar
}

template <class K, class T>
void HashMap<K, T>::print()
{
    std::cout << "i"
              << " "
              << "Clave"
              << "\t\t"
              << "Valor" << std::endl;
    std::cout << "--------------------" << std::endl;
    for (int i = 0; i < tamanio; i++)
    {
        std::cout << i << " ";
        if (tabla[i] != NULL)
        {
            std::cout << tabla[i]->getClave() << "\t\t";
            std::cout << tabla[i]->getValor();
        }
        std::cout << std::endl;
    }
}

#endif // U05_HASH_HASHMAP_HASHMAP_H_

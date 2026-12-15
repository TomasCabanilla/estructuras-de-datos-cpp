#include <iostream>
#include "../Pila/Pila.h"

// Función para verificar si dos pilas son iguales
template <class T>
bool sonPilasIguales(const Pila<T>& pila1, const Pila<T>& pila2) {
    /*const: La palabra clave const indica que los parámetros pila1 y pila2 no deben ser modificados dentro de la función. */
    /*En resumen, el uso de & en (const Pila<T>& pila1, const Pila<T>& pila2)
     * permite que la función trabaje directamente con las pilas originales y evita copias innecesarias de datos,
     * lo que mejora la eficiencia y la seguridad de la función.*/


    // Creamos copias temporales de las pilas para no modificar las originales.
    Pila<T> temp1 = pila1;
    Pila<T> temp2 = pila2;

    // Comparamos elemento por elemento mientras ambas pilas no estén vacías.
    while (!temp1.esVacia() && !temp2.esVacia()) {
        // Si encontramos un elemento diferente, las pilas no son iguales.
        if (temp1.pop() != temp2.pop()) {
            return false;
        }
    }

    // Si ambas pilas están vacías al final del bucle, son iguales.
    return true;
}

int main() {
    Pila<int> pila1;
    Pila<int> pila2;

    // Llenamos las pilas con algunos valores.
    pila1.push(1);
    pila1.push(2);
    pila1.push(3);

    pila2.push(1);
    pila2.push(2);
    pila2.push(3);

    // Verificamos si las pilas son iguales.
    bool iguales = sonPilasIguales(pila1, pila2);

    if (iguales) {
        std::cout << "Las pilas son iguales." << std::endl;
    } else {
        std::cout << "Las pilas no son iguales." << std::endl;
    }

    return 0;
}

#include <iostream>
#include <string>
#include "../Pila/Pila.h"

// Función para verificar si los paréntesis, corchetes y llaves están balanceados
bool estanBalanceados(const std::string &funcion) {
    Pila<char> pila; // Creamos una pila de caracteres

    // Recorremos cada carácter en la función matemática
    for (char caracter : funcion) {
        if (caracter == '(' || caracter == '[' || caracter == '{') {
            pila.push(caracter); // Si es un carácter de apertura, lo agregamos a la pila
        } else if (caracter == ')' || caracter == ']' || caracter == '}') {
            if (pila.esVacia()) {
                return false; // Si encontramos un cierre sin correspondiente apertura, no están balanceados
            }

            char tope = pila.pop(); // Obtenemos el último carácter de apertura de la pila

            // Comparamos el cierre con el último carácter de apertura
            if ((caracter == ')' && tope != '(') ||
                (caracter == ']' && tope != '[') ||
                (caracter == '}' && tope != '{')) {
                return false; // Si no coinciden, no están balanceados
            }
        }
    }

    // Al final, la pila debe estar vacía si están balanceados
    return pila.esVacia();
}

int main() {
    std::string funcion;

    std::cout << "Ingrese una funcion matematica: ";
    std::cin >> funcion;

    // Llamamos a la función para verificar si están balanceados
    if (estanBalanceados(funcion)) {
        std::cout << "Los parentesis, corchetes y llaves estan balanceados." << std::endl;
    } else {
        std::cout << "Los parentesis, corchetes y llaves NO estan balanceados." << std::endl;
    }

    return 0;
}

#include <iostream>
#include "../Pila/Pila.h"

// Función para verificar si un carácter es un operador (+, -, *, /).
bool esOperador(char c) {
    return c == '+' || c == '-' || c == '*' || c == '/';
}

// Función para determinar la precedencia de un operador.
int precedencia(char c) {
    if (c == '+' || c == '-') {
        return 1;
    } else if (c == '*' || c == '/') {
        return 2;
    }
    return 0;
}

// Función para convertir una expresión infija en una expresión postfija.
std::string infijoAPostfijo(const std::string& expresion) {
    Pila<char> pila; // Creamos una instancia de nuestra clase de Pila para operadores.
    std::string postfijo = ""; // Creamos una cadena para almacenar la expresión postfija.

    // Recorremos cada carácter de la expresión infija.
    for (char caracter : expresion) {
        if (isdigit(caracter) || isalpha(caracter)) {
            // Si el carácter es un dígito o una letra, lo agregamos directamente al resultado.
            postfijo += caracter;
        } else if (caracter == '(') {
            // Si es un paréntesis de apertura, lo agregamos a la pila.
            pila.push(caracter);
        } else if (caracter == ')') {
            // Si es un paréntesis de cierre, sacamos operadores de la pila hasta encontrar el paréntesis de apertura correspondiente.
            while (!pila.esVacia() && pila.peek() != '(') {
                postfijo += pila.pop();
            }
            pila.pop(); // Eliminamos el paréntesis de apertura de la pila.
        } else if (esOperador(caracter)) {
            // Si es un operador, sacamos operadores de la pila con mayor o igual precedencia y luego lo agregamos a la pila.
            while (!pila.esVacia() && pila.peek() != '(' && precedencia(caracter) <= precedencia(pila.peek())) {
                postfijo += pila.pop();
            }
            pila.push(caracter);
        }
    }

    // Sacamos cualquier operador que quede en la pila.
    while (!pila.esVacia()) {
        postfijo += pila.pop();
    }

    return postfijo; // Devolvemos la expresión postfija resultante.
}

int main() {
    std::string expresion;
    std::cout << "Ingrese una expresión infija: ";
    std::cin >> expresion;

    std::string postfijo = infijoAPostfijo(expresion);
    std::cout << "Expresión postfija: " << postfijo << std::endl;

    return 0;
}

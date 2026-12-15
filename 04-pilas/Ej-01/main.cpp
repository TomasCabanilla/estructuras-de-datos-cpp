#include <iostream>
#include <string>

using namespace std;
#include "../Pila/Pila.h"

int main() {
    Pila<char> pila;
    string palabra;
    cout<<"Ingrese una palabra:";
    cin>>palabra;
    // Insertamos cada carácter de la palabra en la pila.
    for(char letra :palabra) {
        pila.push(letra);
    }
    cout<<"La palabra invertida es: ";
    // Imprimimos la palabra invertida sacando caracteres de la pila.
    while (!pila.esVacia()) {
        char letra = pila.pop(); // Sacamos el carácter de la cima de la pila.
        std::cout << letra; // Imprimimos el carácter.
    }


    return 0;
}
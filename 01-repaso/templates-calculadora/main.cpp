#include <iostream>
#include "Calculadora.h"

int main() {
    // Ejemplo de uso con enteros
    Calculadora<int> calc_enteros(10, 5);
    std::cout << "Suma: " << calc_enteros.sumar() << std::endl;
    std::cout << "Resta: " << calc_enteros.restar() << std::endl;
    std::cout << "Multiplicacion: " << calc_enteros.multiplicar() << std::endl;
    std::cout << "Division: " << calc_enteros.dividir() << std::endl;

    // Ejemplo de uso con decimales
    Calculadora<double> calc_decimales(10.5, 3.2);
    std::cout << "\nSuma: " << calc_decimales.sumar() << std::endl;
    std::cout << "Resta: " << calc_decimales.restar() << std::endl;
    std::cout << "Multiplicacion: " << calc_decimales.multiplicar() << std::endl;
    std::cout << "Division: " << calc_decimales.dividir() << std::endl;

    return 0;
}

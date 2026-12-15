#ifndef CALCULADORA_H
#define CALCULADORA_H

#include <iostream>

template<typename T>
class Calculadora {
private:
    T A;
    T B;
public:
    Calculadora(T a, T b);

    T sumar();
    T restar();
    T multiplicar();
    T dividir();
};

#include "Calculadora.cpp" // Incluimos el archivo de implementación para plantillas

#endif // CALCULADORA_H

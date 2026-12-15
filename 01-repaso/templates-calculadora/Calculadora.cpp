#include "Calculadora.h"

template<typename T>
Calculadora<T>::Calculadora(T a, T b) : A(a), B(b) {}

template<typename T>
T Calculadora<T>::sumar() {
    return A + B;
}

template<typename T>
T Calculadora<T>::restar() {
    return A - B;
}

template<typename T>
T Calculadora<T>::multiplicar() {
    return A * B;
}

template<typename T>
T Calculadora<T>::dividir() {
    if (B != 0)
        return A / B;
    else {
        std::cerr << "Error: No se puede dividir por cero.\n";
        return 0;
    }
}

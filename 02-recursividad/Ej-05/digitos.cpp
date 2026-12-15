#include "digitos.h"
#include <iostream>
using namespace std;
//Calcule la parte entera del cociente, cuando el entero a se divide por el entero b.
int cociente(int a, int b) {
    if (b == 0) {
        std::cerr << "No es posible dividir por cero." << std::endl;
        return 0;
    }

    if (a < b) {
        return 0;
    }

    return 1 + cociente(a - b, b);
}

//5(a)/2(b)
/*
 * 5-2=3   cont+1
 * 3-2=1   cont +1
 * a<b     return 0
 */

unsigned int resto(unsigned int a, unsigned int b) { return 0; }

void escribir_espaciado(unsigned int num) {}

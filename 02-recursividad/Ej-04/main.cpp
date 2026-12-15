#include <iostream>

#include "mcd.h"

int main() {
    int a, b;

    std::cout << "Ingrese el valor de a: ";
    std::cin >> a;
    std::cout << "Ingrese el valor de b: ";
    std::cin >> b;

    if (a <= 0 || b <= 0) {
        std::cout << "a y b deben ser mayores que cero." << std::endl;
    } else if (a <= b) {
        std::cout << "a debe ser mayor que b." << std::endl;
    } else {
        int gcd = mcd(a, b);
        std::cout << "El máximo común divisor (MCD) de " << a << " y " << b << " es: " << gcd << std::endl;
    }

    return 0;
}


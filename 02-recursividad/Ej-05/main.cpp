#include <iostream>

using namespace std;
#include "digitos.h"

int main() {
    int a, b;

    std::cout << "Ingrese el valor de a: ";
    std::cin >> a;
    std::cout << "Ingrese el valor de b: ";
    std::cin >> b;

    int parte_entera = cociente(a, b);
    std::cout << "La parte entera del cociente de " << a << " entre " << b << " es: " << parte_entera << std::endl;

    return 0;
}

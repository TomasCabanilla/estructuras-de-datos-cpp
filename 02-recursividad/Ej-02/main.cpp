#include <iostream>
#include <vector>
#include "sumatoria.h"

int main() {
    int n;
    std::cout << "Ingrese la cantidad de elementos del array: ";
    std::cin >> n;

    std::vector<int> arr(n);
    std::cout << "Ingrese los elementos del array:" << std::endl;
    for (int i = 0; i < n; ++i) {
        std::cin >> arr[i];
    }

    int suma = calcularSumaRecursiva(arr, n - 1);
    std::cout << "La suma de los elementos es: " << suma << std::endl;

    return 0;
}
//En otras palabras, estamos llamando a la función calcularSumaRecursiva para calcular la suma de los elementos en el vector arr,
// empezando desde el último elemento (índice n - 1) y retrocediendo recursivamente hacia los elementos anteriores.


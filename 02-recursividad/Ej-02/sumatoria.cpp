#include "./sumatoria.h"
// Función recursiva para calcular la suma de los elementos de un vector
int calcularSumaRecursiva(const std::vector<int> &arr,int index){
    // Caso base: si el índice es menor que 0, devuelve 0 (termina la recursión)
    if (index<0){
        return 0;
    }
    // Suma el elemento en la posición 'index' y llama recursivamente con 'index - 1'
    return arr[index]+ calcularSumaRecursiva(arr, index -1);
}
/*Ejemplo:

Supongamos que tenemos el siguiente vector: [3, 5, 2]. Vamos a seguir cómo se realizaría el cálculo recursivo de la suma de los elementos utilizando esta función.

Llamada inicial: calcularSumaRecursiva([3, 5, 2], 2)

index no es menor que 0, entonces suma 2 (elemento en la posición 2) y llama recursivamente con index - 1.
Segunda llamada: calcularSumaRecursiva([3, 5, 2], 1)

index no es menor que 0, entonces suma 5 (elemento en la posición 1) y llama recursivamente con index - 1.
Tercera llamada: calcularSumaRecursiva([3, 5, 2], 0)

index no es menor que 0, entonces suma 3 (elemento en la posición 0) y llama recursivamente con index - 1.
Cuarta llamada: calcularSumaRecursiva([3, 5, 2], -1)

index es menor que 0, por lo que devuelve 0.
La tercera llamada suma 3 al resultado de la cuarta llamada: 3 + 0 = 3.

La segunda llamada suma 5 al resultado de la tercera llamada: 5 + 3 = 8.

La primera llamada suma 2 al resultado de la segunda llamada: 2 + 8 = 10.

Así que, para el vector [3, 5, 2], la suma de los elementos es 10.*/

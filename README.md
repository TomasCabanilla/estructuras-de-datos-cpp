# Estructuras de datos y algoritmos en C++

Ejercicios que resolví en **Programación III** (Ingeniería en Sistemas, Universidad Católica de Córdoba, 2023): recursividad, listas enlazadas, pilas, colas, árboles binarios, tablas hash y algoritmos de ordenamiento, todo implementado en **C++** con templates.

Las estructuras base (`Lista`, `Pila`, `Cola`, `ArbolBinario`, `HashMap`) parten del código visto en clase; los ejercicios y los métodos agregados a esas estructuras los resolví yo.

## Contenido

| Carpeta | Tema | Ejercicios |
|---|---|---|
| [`01-repaso`](./01-repaso) | Repaso de C++ | Calculadora genérica con **templates** · medición del tiempo de un bucle con `chrono` |
| [`02-recursividad`](./02-recursividad) | Recursividad | Potencia · suma de un array · combinaciones (Ackermann) · MCD por Euclides · cociente, resto y separación de dígitos · Fibonacci · ejercicio tipo parcial |
| [`03-listas`](./03-listas) | Listas enlazadas | Invertir una lista en el lugar · insertar al principio, medio o final · eliminar por posición · eliminar repetidos (tipo parcial) · lista circular |
| [`04-pilas`](./04-pilas) | Pilas | Invertir una palabra · comparar dos pilas · método `peek` · **balanceo de ( [ {** · pasar una expresión de infija a **postfija** |
| [`05-colas`](./05-colas) | Colas | Comparar dos colas · detectar **palíndromos** con pila y cola · **cola de prioridad** · simulación de una caja de supermercado con prioridad |
| [`06-arboles`](./06-arboles) | Árboles | **Árbol binario de búsqueda** cargado con 30 números aleatorios entre 100 y 500 |
| [`07-tablas-hash`](./07-tablas-hash) | Tablas hash | **HashMap** genérico (`put`, `get`, `esVacio`) que detecta colisiones, con programa de prueba |
| [`08-ordenamiento`](./08-ordenamiento) | Ordenamiento | **Bubble sort** · **insertion sort** · **quicksort** · **shell sort** |

## Cómo compilarlo

Con CMake se compilan todos los ejercicios de una vez (cada uno queda como un ejecutable):

```bash
cmake -S . -B build
cmake --build build
./build/04_pilas_Ej_04     # por ejemplo: balanceo de paréntesis
```

O un ejercicio suelto con g++:

```bash
g++ -std=c++17 08-ordenamiento/Ej-03/main.cpp -o quicksort
./quicksort
```

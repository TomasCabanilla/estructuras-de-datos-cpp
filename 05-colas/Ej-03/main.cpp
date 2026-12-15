#include <iostream>
#include "../Cola/ColaPrioridad.h" // Asegúrate de que la ruta sea correcta

using namespace std;

int main() {
    ColaPrioridad<int> colaPrioridad;

    // Insertar elementos con diferentes prioridades
    colaPrioridad.encolarPrioridad(10, 2);  // Prioridad 2
    colaPrioridad.encolarPrioridad(5, 1);   // Prioridad 1
    colaPrioridad.encolarPrioridad(15, 2);  // Prioridad 2
    colaPrioridad.encolarPrioridad(7, 0);   // Prioridad 0
    colaPrioridad.encolarPrioridad(20, 1);  // Prioridad 1

    // Desencolar elementos y mostrarlos
    while (!colaPrioridad.esVacia()) {
        int elemento = colaPrioridad.desencolar();
        cout << "Elemento: " << elemento << endl;
    }

    return 0;
}

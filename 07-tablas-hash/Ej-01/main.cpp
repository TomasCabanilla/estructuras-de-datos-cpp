#include <iostream>
#include "../HashMap/HashMap.h"


int main() {
    // Crear un objeto HashMap con un tamaño de 10
    HashMap<int, std::string> mihashMap(10);

    // Agregar elementos al HashMap
    mihashMap.put(1,"Manzana");
    mihashMap.put(2, "Banana");
    mihashMap.put(3, "Cereza");


    // Imprimir el contenido del HashMap
    std::cout << "Contenido del HashMap:" << std::endl;
    mihashMap.print();

    // Obtener un valor por clave
    int keyToFind = 2;
    std::string fruta;
    int errorCode = mihashMap.get(keyToFind, fruta);

    if (errorCode == 0) {
        std::cout << "Valor asociado a la clave " << keyToFind << ": " << fruta << std::endl;
    } else if (errorCode == 404) {
        std::cout << "La clave " << keyToFind << " no existe en el HashMap." << std::endl;
    } else if (errorCode == 409) {
        std::cout << "Colision de claves para la clave " << keyToFind << "." << std::endl;
    }

    // Verificar si el HashMap está vacío
    if (mihashMap.esVacio()) {
        std::cout << "El HashMap esta vacio." << std::endl;
    } else {
        std::cout << "El HashMap no esta vacio." << std::endl;
    }

    // Eliminar una entrada del HashMap (no está implementado en este código)

    return 0;
}
#include <iostream>

using namespace std;
#include "../Lista/Lista.h"
void menu();

int main() {
    Lista<double> miLista;// Declarar una lista de tipo double (puedes cambiar el tipo según tus necesidades)
    int opcion;
    double num;
    do{
        menu();
        cin>>opcion;
        switch (opcion) {
            case 1:
                cout<<"ingrese el dato ";
                cin>>num;
                miLista.insertarPrimero(num);
                break;
            case 2:
                cout<<"ingrese el dato ";
                cin>>num;
                miLista.insertarUltimo(num);
                break;
            case 3:
                int pos;
                cout<<"ingrese el dato ";
                cin>>num;
                cout<<"ingrese la posicion donde se quiere agregar ";
                cin>>pos;
                miLista.insertar(pos,num);
                break;
            case 4:
                cout << "Contenido de la lista:\n";
                miLista.print();
                break;
            case 0:
                cout << "Saliendo del programa...\n";
                break;
            default:
                cout << "Opción no válida. Intente de nuevo.\n";



        }

    } while (opcion!=0);


}

void menu(){
    cout << "Menu:\n";
    cout << "1. Agregar al principio\n";
    cout << "2. Agregar al final\n";
    cout << "3. Agregar en el medio\n";
    cout << "4. Mostrar lista\n";
    cout << "0. Salir\n";
    cout << "Seleccione una opcion: ";
}
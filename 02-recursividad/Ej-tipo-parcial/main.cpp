#include <iostream>
using namespace std;
/*-implementar una funcion recursiva que dado un numero entero lo muestre de fomma
invertida ej:10523, debe mostrar 32501. dar aviso de error en caso de numeros negativos
*/
void funcionrecursiva(int numero){
    // Caso base: Si el número es negativo, muestra un mensaje de error
    if (numero<0) {
        cout << "Error: El número no puede ser negativo." << endl;
        //siempre que se hace una funcion recursiva se debe devolver algo
        //por eso se usa return...
        return;
    }
    //Caso Base: si el numero  igual
    if(numero==0){
        return;
    }
    // Muestra el último dígito del número (resto de la división por 10)
    cout << numero % 10;

    // Llama recursivamente a la función con el número sin el último dígito
    return funcionrecursiva(numero / 10);
}

int main() {
    int num;
    cout<<"Ingrese un numero entero positivo"<<endl;
    cin>>num;
    cout<<"El numero invertido es: "<<endl;
    funcionrecursiva(num);

    return 0;
}
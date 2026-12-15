#include <iostream>
#include "../Cola/Cola.h"
#include "suma.h"

using namespace std;

/*Implementar una función que reciba 2 Colas con números  enteros y devuelva una nueva Cola con sus elementos sumados uno a uno.
Ejemplo:
	C1 = 1, 2, 3
	C2 = 2, 3, 4
	CR= 3, 5, 7*/

int main(){
    Cola<int> cola1;
    Cola<int> cola2;
    cola1.encolar(1);
    cola1.encolar(2);
    cola1.encolar(3);
    cola2.encolar(2);
    cola2.encolar(3);
    cola2.encolar(4);
    suma(cola1,cola2);


}
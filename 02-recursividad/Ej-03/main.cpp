#include "ackerman.h"
#include <iostream>
#include <cstdlib>

using namespace std;

int main() {
    int m, n, num;

    cout << "\n         FUNCION DE ACKERMAN \n\n";

    cout << "Ingrese <m>: ";
    cin >> m;
    cout << "Ingrese <n>: ";
    cin >> n;

    num = Ackerman(m, n);

    cout << "\nEl numero es: " << num << endl << endl;

    system("pause");

    return 0;
}

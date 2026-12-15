#include <iostream>

using namespace std;

int sumaRecursiva(int n){
    //caso base
    if(n==1){
        return 1;
    }
    //caso recursivo
    else {
        return n + sumaRecursiva(n - 1);
    }
}


int main() {
    int n;
   cout<<"Ingrese un numero: "<<endl;
   cin>>n;
   cout << "La suma de los primeros " << n << " números naturales es: " << sumaRecursiva(n) << std::endl;


    return 0;
}

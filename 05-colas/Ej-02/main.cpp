#include <iostream>
#include "Palindromo.h"
#include <string>
using namespace std;


int main() {
    string palabra;
    cout<<"Ingrese una palabra: "<<endl;
    getline(cin,palabra);
    if(Palindromo(palabra)){
        cout<<"Es palindromo";
    } else{
        cout<<"No es palindromo";
    }


    return 0;
}
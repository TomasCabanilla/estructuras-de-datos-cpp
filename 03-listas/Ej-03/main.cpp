#include <iostream>

using namespace std;
#include "../Lista/Lista.h"

int main() {
  Lista<int>lista;
  int num, op;
  cout<<"Ingrese una lista de numeros (-1 para terminar): "<<endl;
    while (true){
        cin>>num;
        if(num==-1){
            break;
        }
        lista.insertarUltimo(num);
    }
    cout<<"lista de numeros ingresadas: "<<endl;
    lista.print();
cout<<"ingrese el indice del elemento que quiere eliminar"<<endl;
cin>>op;
if(op>=0 && op<lista.getTamanio()){
    lista.remover(op);
    cout << "Elemento en el indice " << op << " ha sido eliminado." <<endl;
    cout<<"Lista de numeros actualizada: "<<endl;
    lista.print();

} else{
    cout << "Indice invalido. No se pudo eliminar ningun elemento." << endl;
}




  return 0;
}

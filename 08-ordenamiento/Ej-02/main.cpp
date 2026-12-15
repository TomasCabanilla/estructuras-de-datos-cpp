#include <iostream>

void insertSort(int *arr, int size);

int main() {
    std::cout << "Ejercicio 05/01\n" << std::endl;
    int arreglovich[10]={1,3,2,4,5,6,9,8,7,10};
    insertSort(arreglovich,10);
    std::cout<<"Arreglo ordenado: "<<std::endl;
    for (int i = 0; i < 10; ++i) {
        std::cout<<arreglovich[i];
        std::cout<<" ";
    }
  return 0;
}

void insertSort(int *arr, int size)
{
    int j, aux;

    for (int i = 0; i < size; i++)
    {

        j = i;
        aux = arr[i];

        while (j > 0 && aux < arr[j - 1])
        {
            arr[j] = arr[j - 1];
            j--;
        }
        arr[j] = aux;
    }
}
#include <iostream>

void bubbleSort(int *arr, int size);

int main() {
  std::cout << "Ejercicio 05/01\n" << std::endl;
  int arreglovich[10]={1,3,2,4,5,6,9,8,7,10};
    bubbleSort(arreglovich,10);
    std::cout<<"Arreglo ordenado: "<<std::endl;
    for (int i = 0; i < 10; ++i) {
        std::cout<<arreglovich[i];
        std::cout<<" ";
    }

  return 0;
}

void bubbleSort(int *arr, int size)
{
    int aux;
    bool seguir = true;

    for (int i = 0; i < size - 1 && seguir; i++)
    {
        seguir = false;
        for (int j = 0; j < size - i - 1; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                seguir = true;
                aux = arr[j + 1];
                arr[j + 1] = arr[j];
                arr[j] = aux;
            }
        }
    }
}
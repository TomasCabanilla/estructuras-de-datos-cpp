#include <iostream>
void quickSort(int *arr, int inicio, int fin);
int main() {
  std::cout << "Ejercicio 05/03\n" << std::endl;
    int arreglovich[10]={1,3,2,4,5,6,9,8,7,10};
    quickSort(arreglovich,0,9);
    std::cout<<"Arreglo ordenado: "<<std::endl;
    for (int i = 0; i < 10; ++i) {
        std::cout<<arreglovich[i];
        std::cout<<" ";
    }
  return 0;
}

void quickSort(int *arr, int inicio, int fin)
{
    int i, j, medio;
    int pivot, aux;

    medio = (inicio + fin) / 2;
    pivot = arr[medio];
    i = inicio;
    j = fin;

    do
    {
        while (arr[i] < pivot)
            i++;
        while (arr[j] > pivot)
            j--;

        if (i <= j)
        {
            aux = arr[i];
            arr[i] = arr[j];
            arr[j] = aux;
            i++;
            j--;
        }
    } while (i <= j);

    if (j > inicio)
        quickSort(arr, inicio, j);
    if (i < fin)
        quickSort(arr, i, fin);
}
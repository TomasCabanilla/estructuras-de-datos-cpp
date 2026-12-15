#include <iostream>
void shellSort(int *arr, int size);
int main() {
    int arreglovich[10]={1,3,2,4,5,6,9,8,7,10};
    shellSort(arreglovich,10);
    std::cout<<"Arreglo ordenado: "<<std::endl;
    for (int i = 0; i < 10; ++i) {
        std::cout<<arreglovich[i];
        std::cout<<" ";
    }
  return 0;
}
void shellSort(int *arr, int size)
{
    for (int gap = size / 2; gap > 0; gap /= 2)
    {
        for (int i = gap; i < size; i += 1)
        {
            int temp = arr[i];
            int j;
            for (j = i; j >= gap && arr[j - gap] > temp; j -= gap)
                arr[j] = arr[j - gap];
            arr[j] = temp;
        }
    }
}
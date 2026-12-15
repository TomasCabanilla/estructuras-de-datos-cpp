#include <ctime>//para medir los tiempos
#include <iostream>

using namespace std;

int main() {
  clock_t begin;
  long int arreglo[1024]={};
  begin = clock();

  cout << "Comenzando a medir Tiempo\n" << endl;
  for(long int i=0;i<1024;i++){
      arreglo[i]=i;
  }
  clock_t end = clock();

  double elapsed_secs = static_cast<double>(end - begin) / CLOCKS_PER_SEC;//calcula el siclo del programa en ciclos del procesador

  cout << "Tardo elapsed_secs" << elapsed_secs << "\n" << std::endl;
  return 0;
}

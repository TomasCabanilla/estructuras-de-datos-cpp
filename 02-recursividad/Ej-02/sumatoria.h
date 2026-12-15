#ifndef U01_RECURSIVIDAD_EJ_02_SUMATORIA_H_
#define U01_RECURSIVIDAD_EJ_02_SUMATORIA_H_

#include <vector>
//uso vetor y lo defino como constante porque no se modifica el valor
//lo paso por referencia
int calcularSumaRecursiva(const std::vector<int> &arr,int index);

//[ 1 2 3 ]
//  0 1 2


/*
 calcsumarec ([ 1 2 3 ], 2)
  calcsumarec ([ 1 2 3 ], 1)
   calcsumarec ([ 1 2 3 ], 0)
    calcsumarec ([ 1 2 3 ], -1) Caso Base

    3+0=3
    2+3=5
    1+5=6






 */

//int index en la función calcularSumaRecursiva se
// utiliza para rastrear la posición actual en el vector mientras
// se avanza de manera recursiva a través de sus elementos y
// se realiza la suma de esos elementos. Es esencial para controlar
// el flujo y el progreso a medida que se procesa el vector.
#endif // U01_RECURSIVIDAD_EJ_02_SUMATORIA_H_

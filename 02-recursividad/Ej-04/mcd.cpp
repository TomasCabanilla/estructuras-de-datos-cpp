#include "mcd.h"
/*
 * Algoritmo de Euclides: mostrar que el máximo común divisor (mcd) de a y b,
 * es igual a a si b es cero, en otro caso es igual al mcd de b y el remanente de a dividido por b, si b > 0.
 */
unsigned int mcd(unsigned int a, unsigned int b) {
    if(b==0){
        return a;
    }
    else if(b>0){
        return mcd(b, a%b);
    }


    return 0; }

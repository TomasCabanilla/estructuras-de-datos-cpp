
unsigned int potencia( int base,  int exp) {
    if(exp==0) return 1;
    if (exp==1) return base;
    return potencia(base, exp-1)*base;
     }

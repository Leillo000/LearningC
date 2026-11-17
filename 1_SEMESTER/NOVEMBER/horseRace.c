#include <stdio.h>

/**
 * @brief 
 *  Escribe un programa en C que implemente y haga uso de una función que calcule el factorial
 *  de un número entero para determinar los posibles podios que pueden darse en una carrera
 *  entre 8 corredores. Utiliza la fórmula de variación.
 */

int main(){
    // M 
    int corredores = 8;
    // N
    int numeroPosiciones = 8; 
    // Posibilities
    int posibilities = 1;
    // M - N
    int denominator = (corredores - numeroPosiciones);

    for(int j = numeroPosiciones; j >= numeroPosiciones; j--){
        denominator *= j;
    }   

    if(!denominator) denominator = 1;

    for(int i = 1; i <= numeroPosiciones; i++){
        posibilities *= i;
    }
    posibilities /= denominator;
    
    printf("Los posibles podios totales son: %d", posibilities);
}
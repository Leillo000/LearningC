#include <stdio.h>
#include <math.h>
/**
 * @brief
 * Función que calcula el siguiente número primo.
 * @param num
 * El número que se utiliza para ver su divisibilidad.
 * @param start
 * El último primo que se tiene.
 * @return int
 * El siguiente número primo.
 */

int nextPrimeNumber(int num, int start);

int main()
{
    int start1 = 2;
    int start2 = 2;
    int power1 = 0;
    int power2 = 0;
    int greatestCommonDivisor1 = 1;
    int num1;

    int num2;
    printf("Escribe un numero: \n");
    scanf("%d", &num1);
    printf("Escribe otro numero: \n");
    scanf("%d", &num2);
    while (start1 > 1 && start2 > 1)
    {
        power1 = 0;
        power2 = 0;
        while (num1 % start1 == 0)
        {
            num1 /= start1;
            power1++;
            printf("Num1 : %d\n", num1);
        }
        while (num2 % start2 == 0)
        {
            num2 /= start2;
            power2++;
            printf("Num2 : %d\n", num2);
        }

        if (start1 == start2)
        {
            if (power1 < power2)
                greatestCommonDivisor1 *= pow(start1, power1);
            else
                greatestCommonDivisor1 *= pow(start1, power2);
            printf("MCD: %d\n", greatestCommonDivisor1);
            printf("Start: %d\n", start1);
        }

        start1 = nextPrimeNumber(num1, start1);
        start2 = nextPrimeNumber(num2, start2);
    }

    printf("El maximo comun divisor de esos 2 numeros es %d", greatestCommonDivisor1);
}

int nextPrimeNumber(int num, int start)
{
    int isPrime = 1;
    int prime = 1;

    if (start == 2)
        start++;

    for (int i = start; i <= num; i += 2)
    {
        isPrime = 1;
        for (int j = 3; j < i / 2; j += 2)
        {
            if (i % j == 0)
            {
                isPrime = 0;
                break;
            }
        }
        if (isPrime && num % i == 0)
        {
            prime = i;
            break;
        }
    }
   
    return prime;
}
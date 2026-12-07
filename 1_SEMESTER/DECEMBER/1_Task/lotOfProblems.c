#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <stdbool.h>
#include <string.h>
#include <math.h>
#include <conio.h>

#define CHAR_COUNTRIES 30
void menu();

void wageEmployees1();
void wageEmployees2();
void wageEmployees3();
void arrayInsert();
void arrayDelete();
void arrayEdit();
void orderedArrayInsert();
void printFirst30Primes();
void sortingAShuffle();
void countries();
void cereals();
void symmetricalMatrix();
void reverseMatrix();
void productionPerDepartment();
void automotiveCompany();
void anArrayAndAMatrix();
void matrixTransfer();

void printOrderedArray();
void printArray();
void printListCountries(char countries[][CHAR_COUNTRIES], int rows);

const char months[][15] = {
    "enero",
    "febrero",
    "marzo",
    "abril",
    "mayo",
    "junio",
    "julio",
    "agosto",
    "septiembre",
    "octubre",
    "noviembre",
    "diciembre"};

const unsigned char percentage = 37;
const unsigned char a = 160;
const unsigned char e = 130;
const unsigned char o = 162;
const unsigned char i = 161;
const unsigned char u = 163;
const unsigned char ene = 164;
const unsigned char uUpper = 233;
const unsigned char oUpper = 224;

int main()
{
    menu();
    return 0;
}

/**
 * @brief
 * Mostrar el menú de opciones dentro del programa
 */

int array[100];
int n = 0;

int orderedArray[100];
int nOrdered = 0;

void menu()
{
    int opc = 0;
    while (opc != -1)
    {
        printf("\x1b[0;38;2;61;177;53;49m======================================\n");
        printf("|            MEN%c PRINCIPAL          |\n", uUpper);
        printf("======================================\n");
        printf("|        SELECCIONE UNA OPCI%cN       |\n", oUpper);
        printf("======================================\x1b[0m\n");
        printf("\x1b[0;38;2;145;71;255;49m1. Sueldo mayor al promedio 1\n"); // 4.1
        printf("2. Sueldo mayor al promedio 2\n");                           // 4.2
        printf("3. Sueldo mayor al promedio 3\n");                           // 4.5
        printf("4. Insertar elemento de array desordenado\n");               // 4.3
        printf("5. Borrar elemento de array desordenado\n");                 // 4.4
        printf("6. Editar un elemento del array desordenado\n");             // 4.5
        printf("7. Insertar un elemento en un array ordenado\n");            // 4.6
        printf("8. Imprimir primeros 30 n%cmeros primos\n", u);              // 4.4
        printf("9. Ordenar una lista mediante por inserci%cn directa\n", o); // 4.5
        printf("10. Cereales\n", i, e);                                      // 4.10
        printf("11. Ordenar pa%cses alfab%cticamente\n", i, e);              // 4.11
        printf("12. Matriz sim%ctrica\n", e);                                // 4.12
        printf("13. Invertir matriz\n");                                     // 4.13
        printf("14. Dulces, bebidas y conservas\n");                         // 4.14
        printf("15. Empresa automotriz\n");                                  // 4.15
        printf("16. Un arreglo y una matriz\n");                             // 4.16
        printf("17. Traspase de una matriz\n");                              // 4.17
        printf("\x1b[0m\x1b[0;38;2;61;177;53;49m======================================\n");
        printf("|  PRESIONE OTRO N%cMERO PARA SALIR   |\n", uUpper);
        printf("======================================\x1b[0m\n");
        scanf("%d", &opc);

        switch (opc)
        {
        case 1:
            wageEmployees1();
            break;
        case 2:
            wageEmployees2();
            break;
        case 3:
            wageEmployees3();
            break;
        case 4:
            arrayInsert();
            break;
        case 5:
            arrayDelete();
            break;
        case 6:
            arrayEdit();
            break;
        case 7:
            orderedArrayInsert();
            break;
        case 8:
            printFirst30Primes();
            break;
        case 9:
            sortingAShuffle();
            break;
        case 10:
            cereals();
            break;
        case 11:
            countries();
            break;
        case 12:
            symmetricalMatrix();
            break;
        case 13:
            reverseMatrix();
            break;
        case 14:
            productionPerDepartment();
            break;
        case 15:
            automotiveCompany();
            break;
        case 16:
            anArrayAndAMatrix();
            break;
        case 17:
            matrixTransfer();
            break;
        default:
            opc = -1;
            printf("\x1b[0;38;2;61;177;53;49m======================================\n");
            printf("|    GRACIAS POR USAR MI PROGRAMA    |\n");
            printf("======================================\x1b[0m\n");
            break;
        }
    }
}

void wageEmployees1()
{
    const int numEmployees = 70; // Esta variable es para cuestiones de depuracion
    float s;
    float average;
    for (int i = 0; i < numEmployees; i++)
    {
        printf("Escribe el sueldo del empleado %d: ", i + 1);
        scanf("%f", &s);
        average += s;
    }
    average /= numEmployees;
    int cont = 0;
    for (int i = 0; i < numEmployees; i++)
    {
        printf("Escribe el sueldo del empleado %d (de nuevo): ", i + 1);
        scanf("%f", &s);
        if (s > average)
            cont++;
    }
    printf("======================================\n");
    printf("Promedio: %f\n", average);
    printf("Empleados con sueldo mayor al promedio: %d\n", cont);
    printf("======================================\n");
}

void wageEmployees2()
{
    int cont = 0;
    float average = 0;
    float s1;
    printf("Ingresa el sueldo del empleado 1: ");
    scanf("%f", &s1);
    average += s1;
    float s2;
    printf("Ingresa el sueldo del empleado 2: ");
    scanf("%f", &s2);
    average += s2;
    float s3;
    printf("Ingresa el sueldo del empleado 3: ");
    scanf("%f", &s3);
    average += s3;
    float s4;
    printf("Ingresa el sueldo del empleado 4: ");
    scanf("%f", &s4);
    average += s4;
    float s5;
    printf("Ingresa el sueldo del empleado 5: ");
    scanf("%f", &s5);
    average += s5;
    float s6;
    printf("Ingresa el sueldo del empleado 6: ");
    scanf("%f", &s6);
    average += s6;
    float s7;
    printf("Ingresa el sueldo del empleado 7: ");
    scanf("%f", &s7);
    average += s7;
    float s8;
    printf("Ingresa el sueldo del empleado 8: ");
    scanf("%f", &s8);
    average += s8;
    float s9;
    printf("Ingresa el sueldo del empleado 9: ");
    scanf("%f", &s9);
    average += s9;
    float s10;
    printf("Ingresa el sueldo del empleado 10: ");
    scanf("%f", &s10);
    average += s10;
    float s11;
    printf("Ingresa el sueldo del empleado 11: ");
    scanf("%f", &s11);
    average += s11;
    float s12;
    printf("Ingresa el sueldo del empleado 12: ");
    scanf("%f", &s12);
    average += s12;
    float s13;
    printf("Ingresa el sueldo del empleado 13: ");
    scanf("%f", &s13);
    average += s13;
    float s14;
    printf("Ingresa el sueldo del empleado 14: ");
    scanf("%f", &s14);
    average += s14;
    float s15;
    printf("Ingresa el sueldo del empleado 15: ");
    scanf("%f", &s15);
    average += s15;
    float s16;
    printf("Ingresa el sueldo del empleado 16: ");
    scanf("%f", &s16);
    average += s16;
    float s17;
    printf("Ingresa el sueldo del empleado 17: ");
    scanf("%f", &s17);
    average += s17;
    float s18;
    printf("Ingresa el sueldo del empleado 18: ");
    scanf("%f", &s18);
    average += s18;
    float s19;
    printf("Ingresa el sueldo del empleado 19: ");
    scanf("%f", &s19);
    average += s19;
    float s20;
    printf("Ingresa el sueldo del empleado 20: ");
    scanf("%f", &s20);
    average += s20;
    float s21;
    printf("Ingresa el sueldo del empleado 21: ");
    scanf("%f", &s21);
    average += s21;
    float s22;
    printf("Ingresa el sueldo del empleado 22: ");
    scanf("%f", &s22);
    average += s22;
    float s23;
    printf("Ingresa el sueldo del empleado 23: ");
    scanf("%f", &s23);
    average += s23;
    float s24;
    printf("Ingresa el sueldo del empleado 24: ");
    scanf("%f", &s24);
    average += s24;
    float s25;
    printf("Ingresa el sueldo del empleado 25: ");
    scanf("%f", &s25);
    average += s25;
    float s26;
    printf("Ingresa el sueldo del empleado 26: ");
    scanf("%f", &s26);
    average += s26;
    float s27;
    printf("Ingresa el sueldo del empleado 27: ");
    scanf("%f", &s27);
    average += s27;
    float s28;
    printf("Ingresa el sueldo del empleado 28: ");
    scanf("%f", &s28);
    average += s28;
    float s29;
    printf("Ingresa el sueldo del empleado 29: ");
    scanf("%f", &s29);
    average += s29;
    float s30;
    printf("Ingresa el sueldo del empleado 30: ");
    scanf("%f", &s30);
    average += s30;
    float s31;
    printf("Ingresa el sueldo del empleado 31: ");
    scanf("%f", &s31);
    average += s31;
    float s32;
    printf("Ingresa el sueldo del empleado 32: ");
    scanf("%f", &s32);
    average += s32;
    float s33;
    printf("Ingresa el sueldo del empleado 33: ");
    scanf("%f", &s33);
    average += s33;
    float s34;
    printf("Ingresa el sueldo del empleado 34: ");
    scanf("%f", &s34);
    average += s34;
    float s35;
    printf("Ingresa el sueldo del empleado 35: ");
    scanf("%f", &s35);
    average += s35;
    float s36;
    printf("Ingresa el sueldo del empleado 36: ");
    scanf("%f", &s36);
    average += s36;
    float s37;
    printf("Ingresa el sueldo del empleado 37: ");
    scanf("%f", &s37);
    average += s37;
    float s38;
    printf("Ingresa el sueldo del empleado 38: ");
    scanf("%f", &s38);
    average += s38;
    float s39;
    printf("Ingresa el sueldo del empleado 39: ");
    scanf("%f", &s39);
    average += s39;
    float s40;
    printf("Ingresa el sueldo del empleado 40: ");
    scanf("%f", &s40);
    average += s40;
    float s41;
    printf("Ingresa el sueldo del empleado 41: ");
    scanf("%f", &s41);
    average += s41;
    float s42;
    printf("Ingresa el sueldo del empleado 42: ");
    scanf("%f", &s42);
    average += s42;
    float s43;
    printf("Ingresa el sueldo del empleado 43: ");
    scanf("%f", &s43);
    average += s43;
    float s44;
    printf("Ingresa el sueldo del empleado 44: ");
    scanf("%f", &s44);
    average += s44;
    float s45;
    printf("Ingresa el sueldo del empleado 45: ");
    scanf("%f", &s45);
    average += s45;
    float s46;
    printf("Ingresa el sueldo del empleado 46: ");
    scanf("%f", &s46);
    average += s46;
    float s47;
    printf("Ingresa el sueldo del empleado 47: ");
    scanf("%f", &s47);
    average += s47;
    float s48;
    printf("Ingresa el sueldo del empleado 48: ");
    scanf("%f", &s48);
    average += s48;
    float s49;
    printf("Ingresa el sueldo del empleado 49: ");
    scanf("%f", &s49);
    average += s49;
    float s50;
    printf("Ingresa el sueldo del empleado 50: ");
    scanf("%f", &s50);
    average += s50;
    float s51;
    printf("Ingresa el sueldo del empleado 51: ");
    scanf("%f", &s51);
    average += s51;
    float s52;
    printf("Ingresa el sueldo del empleado 52: ");
    scanf("%f", &s52);
    average += s52;
    float s53;
    printf("Ingresa el sueldo del empleado 53: ");
    scanf("%f", &s53);
    average += s53;
    float s54;
    printf("Ingresa el sueldo del empleado 54: ");
    scanf("%f", &s54);
    average += s54;
    float s55;
    printf("Ingresa el sueldo del empleado 55: ");
    scanf("%f", &s55);
    average += s55;
    float s56;
    printf("Ingresa el sueldo del empleado 56: ");
    scanf("%f", &s56);
    average += s56;
    float s57;
    printf("Ingresa el sueldo del empleado 57: ");
    scanf("%f", &s57);
    average += s57;
    float s58;
    printf("Ingresa el sueldo del empleado 58: ");
    scanf("%f", &s58);
    average += s58;
    float s59;
    printf("Ingresa el sueldo del empleado 59: ");
    scanf("%f", &s59);
    average += s59;
    float s60;
    printf("Ingresa el sueldo del empleado 60: ");
    scanf("%f", &s60);
    average += s60;
    float s61;
    printf("Ingresa el sueldo del empleado 61: ");
    scanf("%f", &s61);
    average += s61;
    float s62;
    printf("Ingresa el sueldo del empleado 62: ");
    scanf("%f", &s62);
    average += s62;
    float s63;
    printf("Ingresa el sueldo del empleado 63: ");
    scanf("%f", &s63);
    average += s63;
    float s64;
    printf("Ingresa el sueldo del empleado 64: ");
    scanf("%f", &s64);
    average += s64;
    float s65;
    printf("Ingresa el sueldo del empleado 65: ");
    scanf("%f", &s65);
    average += s65;
    float s66;
    printf("Ingresa el sueldo del empleado 66: ");
    scanf("%f", &s66);
    average += s66;
    float s67;
    printf("Ingresa el sueldo del empleado 67: ");
    scanf("%f", &s67);
    average += s67;
    float s68;
    printf("Ingresa el sueldo del empleado 68: ");
    scanf("%f", &s68);
    average += s68;
    float s69;
    printf("Ingresa el sueldo del empleado 69: ");
    scanf("%f", &s69);
    average += s69;
    float s70;
    printf("Ingresa el sueldo del empleado 70: ");
    scanf("%f", &s70);
    average += s70;
    average /= 70;
    if (s1 > average)
        cont++;
    if (s2 > average)
        cont++;
    if (s3 > average)
        cont++;
    if (s4 > average)
        cont++;
    if (s5 > average)
        cont++;
    if (s6 > average)
        cont++;
    if (s7 > average)
        cont++;
    if (s8 > average)
        cont++;
    if (s9 > average)
        cont++;
    if (s10 > average)
        cont++;
    if (s11 > average)
        cont++;
    if (s12 > average)
        cont++;
    if (s13 > average)
        cont++;
    if (s14 > average)
        cont++;
    if (s15 > average)
        cont++;
    if (s16 > average)
        cont++;
    if (s17 > average)
        cont++;
    if (s18 > average)
        cont++;
    if (s19 > average)
        cont++;
    if (s20 > average)
        cont++;
    if (s21 > average)
        cont++;
    if (s22 > average)
        cont++;
    if (s23 > average)
        cont++;
    if (s24 > average)
        cont++;
    if (s25 > average)
        cont++;
    if (s26 > average)
        cont++;
    if (s27 > average)
        cont++;
    if (s28 > average)
        cont++;
    if (s29 > average)
        cont++;
    if (s30 > average)
        cont++;
    if (s31 > average)
        cont++;
    if (s32 > average)
        cont++;
    if (s33 > average)
        cont++;
    if (s34 > average)
        cont++;
    if (s35 > average)
        cont++;
    if (s36 > average)
        cont++;
    if (s37 > average)
        cont++;
    if (s38 > average)
        cont++;
    if (s39 > average)
        cont++;
    if (s40 > average)
        cont++;
    if (s41 > average)
        cont++;
    if (s42 > average)
        cont++;
    if (s43 > average)
        cont++;
    if (s44 > average)
        cont++;
    if (s45 > average)
        cont++;
    if (s46 > average)
        cont++;
    if (s47 > average)
        cont++;
    if (s48 > average)
        cont++;
    if (s49 > average)
        cont++;
    if (s50 > average)
        cont++;
    if (s51 > average)
        cont++;
    if (s52 > average)
        cont++;
    if (s53 > average)
        cont++;
    if (s54 > average)
        cont++;
    if (s55 > average)
        cont++;
    if (s56 > average)
        cont++;
    if (s57 > average)
        cont++;
    if (s58 > average)
        cont++;
    if (s59 > average)
        cont++;
    if (s60 > average)
        cont++;
    if (s61 > average)
        cont++;
    if (s62 > average)
        cont++;
    if (s63 > average)
        cont++;
    if (s64 > average)
        cont++;
    if (s65 > average)
        cont++;
    if (s66 > average)
        cont++;
    if (s67 > average)
        cont++;
    if (s68 > average)
        cont++;
    if (s69 > average)
        cont++;
    if (s70 > average)
        cont++;
    printf("======================================\n");
    printf("Promedio: %f\n", average);
    printf("Empleados con sueldo mayor al promedio: %d\n", cont);
    printf("======================================\n");
}

void wageEmployees3()
{
    const int employeesNumber = 70;
    float employeesWages[employeesNumber]; // Salario de cada uno de los empleados
    float average;
    for (int i = 0; i < employeesNumber; i++)
    {
        printf("Escribe el sueldo del empleado No. %d: ", i + 1);
        scanf("%f", &employeesWages[i]);
        average += employeesWages[i];
    }

    average /= employeesNumber;
    int numEmployeesAboveAvg = 0;

    for (int i = 0; i < employeesNumber; i++)
        if (employeesWages[i] > average)
            numEmployeesAboveAvg++;

    printf("======================================\n");
    printf("Promedio: %f\n", average);
    printf("Empleados con sueldo mayor al promedio: %d\n", numEmployeesAboveAvg);
    printf("======================================\n");
}

void arrayInsert()
{
    int y;
    if (n < 100)
    {
        printf("Escribe el elemento que quieres insertar: ");
        scanf("%d", &y);
        array[n] = y; // Acceder al array principal
        n++;          // Lo hago de esta manera porque el libro trata el indice de los arrays contando desde 1
    }
    else
    {
        printf("No hay espacio par insertar al elemento\n");
    }
    printArray();
}

void arrayDelete()
{
    if (n >= 1)
    {
        int x;
        int k;
        bool isFound = false;
        printf("Escriba el elemento a borrar: ");
        scanf("%d", &x);
        for (int i = 0; i < n; i++)
        {
            if (array[i] == x)
            {
                isFound = true;
                n--;
                k = i;
                for (int j = k; j < n; j++)
                    array[j] = array[j + 1];
            }
            if (isFound)
                break;
        }
        if (!isFound)
            printf("El elemento %d no se encontr%c en el arreglo\n", x, o);
    }
    else
    {
        printf("El arreglo est%c vac%co\n", a, i);
    }
    printArray();
}

void arrayEdit()
{
    if (n >= 1)
    {
        int x; // Elemento a editar
        bool isFound = false;
        printf("Escriba el elemento a editar: ");
        scanf("%d", &x);
        for (int i = 0; i < n; i++)
        {
            if (array[i] == x)
            {
                int k; // Elemento por el que se va a editar
                isFound = true;
                printf("Escriba el n%cmero por el que se va a editar: ", u);
                scanf("%d", &k);
                array[i] = k;
            }
            if (isFound)
                break;
        }
        if (!isFound)
            printf("El elemento %d no se encontr%c en el arreglo\n", x, o);
    }
    else
    {
        printf("El arreglo est%c vac%co\n", a, i);
    }
    printArray();
}

void orderedArrayInsert()
{
    int elementoToInsert;
    int i = 0;
    int position;
    if (nOrdered < 100)
    {
        printf("Escribe el elemento que quieres insertar: ");
        scanf("%d", &elementoToInsert);
        while (i < nOrdered && orderedArray[i] < elementoToInsert)
        {
            i++;
        }
        if (orderedArray[i] == elementoToInsert)
        {
            printf("El elemento ya existe\n");
            return;
        }

        nOrdered++;
        if ((i + 1) == nOrdered)
        {
            orderedArray[nOrdered - 1] = elementoToInsert;
            printOrderedArray();
            return;
        }

        for (int j = nOrdered - 1; j > i; j--)
        {
            orderedArray[j] = orderedArray[j - 1];
        }
        orderedArray[i] = elementoToInsert;
    }
    else
    {
        printf("No hay espacio par insertar al elemento\n");
    }
    printOrderedArray();
}

void printFirst30Primes()
{
    int primes[30];
    primes[0] = 2;
    int temp;
    bool isPrime;
    for (int i = 1; i < 30; i++)
    {
        isPrime = true;
        temp = primes[i - 1] + 1;
        while (true)
        {
            isPrime = true;
            if (temp % 2 == 0)
                isPrime = false;
            else
            {
                for (int i = 1; i <= temp / 2; i += 2)
                {
                    if (temp % i == 0 && i > 1)
                    {
                        isPrime = false;
                        break;
                    }
                }
            }
            if (isPrime)
            {
                primes[i] = temp;
                break;
            }
            temp++;
        }
    }

    for (int i = 0; i < 30; i++)
    {
        printf("%d\t", primes[i]);
        if ((i + 1) % 5 == 0)
            printf("\n");
    }
}

void sortingAShuffle()
{
    const int numbersToSort = 5;
    srand(time(NULL));
    int shuffle[numbersToSort];
    int temp;
    for (int i = 0; i < numbersToSort; i++)
    {
        shuffle[i] = rand() % 50 + 1; // Números entre 1 y 50
    }

    for (int i = 0; i < numbersToSort; i++)
    {
        printf("%d\t", shuffle[i]);
        if ((i + 1) % 5 == 0)
            printf("\n");
    }
    printf("\n");

    for (int i = 0; i < numbersToSort; i++)
    {
        for (int j = i + 1; j < numbersToSort; j++)
        {
            if (shuffle[i] > shuffle[j])
            {
                temp = shuffle[i];
                shuffle[i] = shuffle[j];
                shuffle[j] = temp;
            }
        }
    }

    for (int i = 0; i < numbersToSort; i++)
    {
        printf("%d\t", shuffle[i]);
        if ((i + 1) % 5 == 0)
            printf("\n");
    }
    printf("\n");
}

void printArray()
{
    for (int i = 0; i < n; i++)
    {
        printf("%d\t", array[i]);
        if ((i + 1) % 5 == 0)
            printf("\n");
    }
    printf("\n");
}

/**
 * @brief
 *
 * Funciones de entrada
 * fgets(destino, largo de la cadena, stdin (entrada estándar de C));
 * sizeof(cadena) porque un char pesa exactamente un byte
 *
 * strcspn(array, elemento a encontrar) devuelve el indíce donde se encuentra el primer elemento a buscar
 */

void countries()
{
    int numberOfCountries[3];
    typedef enum
    {
        sudamerica,
        centroamerica,
        norteamerica
    } americaRegions;

    printf("Ingresa el n%cmero de pa%cses de Sudam%crica\n", u, i, e);
    scanf("%d", &numberOfCountries[sudamerica]);
    printf("Ingresa el n%cmero de pa%cses de Centroam%crica\n", u, i, e);
    scanf("%d", &numberOfCountries[centroamerica]);
    printf("Ingresa el n%cmero de pa%cses de Norteam%crica\n", u, i, e);
    scanf("%d", &numberOfCountries[norteamerica]);
    char sudamericaArray[numberOfCountries[sudamerica]][CHAR_COUNTRIES];
    char centroAmericaArray[numberOfCountries[centroamerica]][CHAR_COUNTRIES];
    char norteAmericaArray[numberOfCountries[norteamerica]][CHAR_COUNTRIES];
    char c;
    while ((c = getchar()) != '\n') // Limpiar el buffer
        printf("GO\n");
    char temp[30];
    for (int count = 0; count < 3; count++)
    {
        printf("\x1b[0;38;2;61;177;53;49m======================================\n");
        switch (count)
        {
        case 0:
            printf("Ingrese los nombres de los pa%cses de Sudam%crica\n", i, e);
            break;
        case 1:
            printf("Ingrese los nombres de los pa%cses de Centroam%crica\n", i, e);
            break;
        case 2:
            printf("Ingrese los nombres de los pa%cses de Norteam%crica\n", i, e);
            break;
        default:
            break;
        }
        printf("======================================\x1b[0m\n");
        switch (count)
        {
        case 0:
            for (int k = 0; k < numberOfCountries[sudamerica]; k++)
            {
                printf("Ingrese el nombre del pa%cs no. %d: ", i, k + 1);
                fgets(sudamericaArray[k], sizeof(sudamericaArray[k]), stdin);
                sudamericaArray[k][strcspn(sudamericaArray[k], "\n")] = '\0'; // Reemplaza el enter con un null
            }
            // Ordenar el array alfabéticamente
            for (int l = 0; l < numberOfCountries[sudamerica]; l++)
            {
                for (int m = l + 1; m < numberOfCountries[sudamerica]; m++)
                {
                    if (strcmp(sudamericaArray[l], sudamericaArray[m]) > 0)
                    {
                        strcpy(temp, sudamericaArray[l]);
                        strcpy(sudamericaArray[l], sudamericaArray[m]);
                        strcpy(sudamericaArray[m], temp);
                    }
                }
            }
            printListCountries(sudamericaArray, numberOfCountries[sudamerica]);
            break;
        case 1:
            for (int k = 0; k < numberOfCountries[centroamerica]; k++)
            {
                printf("Ingrese el nombre del pa%cs no. %d: ", i, k + 1);
                fgets(centroAmericaArray[k], sizeof(centroAmericaArray[k]), stdin);
                centroAmericaArray[k][strcspn(centroAmericaArray[k], "\n")] = '\0'; // Reemplaza el enter con un null
            }
            // Ordenar el array alfabéticamente
            for (int l = 0; l < numberOfCountries[centroamerica]; l++)
            {
                for (int m = l + 1; m < numberOfCountries[centroamerica]; m++)
                {
                    if (strcmp(centroAmericaArray[l], centroAmericaArray[m]) > 0)
                    {
                        strcpy(temp, centroAmericaArray[l]);
                        strcpy(centroAmericaArray[l], centroAmericaArray[m]);
                        strcpy(centroAmericaArray[m], temp);
                    }
                }
            }
            printListCountries(centroAmericaArray, numberOfCountries[centroamerica]);
            break;
        case 2:
            for (int k = 0; k < numberOfCountries[norteamerica]; k++)
            {
                printf("Ingrese el nombre del pa%cs no. %d: ", i, k + 1);
                fgets(norteAmericaArray[k], sizeof(norteAmericaArray[k]), stdin);
                norteAmericaArray[k][strcspn(norteAmericaArray[k], "\n")] = '\0'; // Reemplaza el enter con un null
            }
            // Ordenar el array alfabéticamente
            for (int l = 0; l < numberOfCountries[norteamerica]; l++)
            {
                for (int m = l + 1; m < numberOfCountries[norteamerica]; m++)
                {
                    if (strcmp(norteAmericaArray[l], norteAmericaArray[m]) > 0)
                    {
                        strcpy(temp, norteAmericaArray[l]);
                        strcpy(norteAmericaArray[l], norteAmericaArray[m]);
                        strcpy(norteAmericaArray[m], temp);
                    }
                }
            }
            printListCountries(norteAmericaArray, numberOfCountries[norteamerica]);
            break;
        default:
            break;
        }
    }
    int totalCountries = numberOfCountries[norteamerica] + numberOfCountries[centroamerica] + numberOfCountries[sudamerica];
    char america[totalCountries][CHAR_COUNTRIES];
    int position = 0;
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < numberOfCountries[i]; j++)
        {
            switch (i)
            {
            case 0:
                strcpy(america[position], sudamericaArray[j]);
                break;
            case 1:
                strcpy(america[position], centroAmericaArray[j]);
                break;
            case 2:
                strcpy(america[position], norteAmericaArray[j]);
                break;
            default:
                break;
            }
            position++;
        }
    }

    // Ordenar el array alfabéticamente
    for (int l = 0; l < totalCountries; l++)
    {
        for (int m = l + 1; m < totalCountries; m++)
        {
            if (strcmp(america[l], america[m]) > 0)
            {
                strcpy(temp, america[l]);
                strcpy(america[l], america[m]);
                strcpy(america[m], temp);
            }
        }
    }
    printListCountries(america, totalCountries);
}

void cereals()
{

    /*
    a) EI promedio anual de toneladas cosechadas.
    b) ¿Cuántos meses tuvieron una cosecha superior al promedio anual?
    c) ¿Cuántos meses tuvieron una cosecha inferior al promedio anual?
    d) ¿Cuál fue el mes en el que se produjeron mayor número de toneladas?
    */

    // Ambos declarados en float para evitar casting
    float monthsCropTons[12];
    float avg = 0.0f;
    int aboveAvg = 0;
    int belowAvg = 0;
    int bestMonth = 0;
    for (int i = 0; i < 12; i++)
    {
        printf("Ingresa las toneladas cosechadas en %s\n", months[i]);
        scanf("%f", &monthsCropTons[i]);
        avg += monthsCropTons[i];
    }
    avg /= 12.0;
    for (int i = 0; i < 12; i++)
    {
        if (monthsCropTons[i] > avg)
            aboveAvg++;
        else if (monthsCropTons[i] < avg)
            belowAvg++;
        if (monthsCropTons[bestMonth] < monthsCropTons[i])
            bestMonth = i;
    }

    printf("\x1b[0;38;5;170;49m======================================\n");
    printf("Promedio: %f\n", avg);
    printf("Meses con cosecha mayor al promedio: %d\n", aboveAvg);
    printf("Meses con cosecha menor al promedio: %d\n", belowAvg);
    printf("Mejor mes: %s\n", months[bestMonth]);
    printf("======================================\x1b[0m\n");
}

void symmetricalMatrix()
{
    // Es una matriz cuadrada;
    int n;
    bool isSymmetric = true;
    printf("Ingrese el tama%co de la matriz cuadrada: ", ene);
    scanf("%d", &n);
    int matrix[n][n];
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            printf("Ingrese el valor de la casilla [%d, %d] : ", i, j);
            scanf("%d", &matrix[i][j]);
        }
    }

    printf("Matriz resultante: \n");

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            printf("%d", matrix[i][j]);
            printf("\t");
        }
        printf("\n");
    }

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (matrix[i][j] != matrix[j][i])
            {
                isSymmetric = false;
                break;
            }
        }
    }
    if (isSymmetric)
        printf("Es sim%ctrica\n", e);
    else
        printf("No es sim%ctrica\n", e);
}

void printOrderedArray()
{
    for (int i = 0; i < nOrdered; i++)
    {
        printf("%d\t", orderedArray[i]);
        if ((i + 1) % 5 == 0)
            printf("\n");
    }
    printf("\n");
}

void reverseMatrix()
{
    srand(time(NULL));
    int length;
    int height;
    printf("Ingrese el largo de la matriz: ");
    scanf("%d", &length);
    printf("Ingrese el alto de la matriz: ");
    scanf("%d", &height);
    int matrix[height][length];
    int temp;
    for (int i = 0; i < height; i++)
    {
        for (int j = 0; j < length; j++)
        {
            matrix[i][j] = rand() % 100 + 1; // Numeros entre 1 y 100
        }
    }
    printf("Matriz resultante: \x1b[0;38;2;145;71;255;49m\n");
    for (int i = 0; i < height; i++)
    {
        for (int j = 0; j < length; j++)
        {
            printf("%d\t", matrix[i][j]);
        }
        printf("\n");
    }

    printf("\x1b[0m");

    for (int i = 0; i < height / 2; i++)
    {
        for (int j = 0; j < length; j++)
        {
            temp = matrix[i][j];
            matrix[i][j] = matrix[height - (i + 1)][j];
            matrix[height - (i + 1)][j] = temp;
        }
    }

    printf("Matriz invertida: \x1b[0;38;5;170;49m\n");
    for (int i = 0; i < height; i++)
    {
        for (int j = 0; j < length; j++)
        {
            printf("%d\t", matrix[i][j]);
        }
        printf("\n");
    }
    printf("\x1b[0m");
}

void productionPerDepartment()
{
    typedef enum
    {
        candies,
        drinks,
        preserves
    } departmentsEnum;

    float production[3][12];
    float avgDrinks = 0.0f;
    int mostExpensiveMonthCandies = 0;
    int mostExpensiveMonthDrinks = 0;
    int chepeastMonthDrinks = 0;
    for (int i = 0; i < 3; i++)
    {
        printf("\x1b[0;38;2;61;177;53;49m======================================\n");
        switch (i)
        {
        case 0:
            printf("Producci%cn del departamento de dulces\n");
            break;
        case 1:
            printf("Producci%cn del departamento de bebidas\n");
            break;
        case 2:
            printf("Producci%cn del departamento de conservas\n");
            break;
        default:
            break;
        }
        printf("======================================\x1b[0m\n");
        for (int j = 0; j < 12; j++)
        {
            printf("Ingresa la producci%cn del mes de %s: ", o, months[j]);
            scanf("%f", &production[i][j]);
            if (i == drinks)
            {
                avgDrinks += production[i][j];
                if (production[drinks][j] > production[drinks][mostExpensiveMonthDrinks])
                    mostExpensiveMonthDrinks = j;

                if (production[drinks][j] < production[drinks][chepeastMonthDrinks])
                    chepeastMonthDrinks = j;
            }
            if (i == candies)
                if (production[candies][j] > production[candies][mostExpensiveMonthCandies])
                    mostExpensiveMonthCandies = j;
        }
    }

    avgDrinks /= 12;

    int chepeastDecember = preserves;

    char departmentsStrings[][15] = {
        "bebidas",
        "dulces",
        "conservas"};

    if (production[drinks][11] < production[candies][11] && production[drinks][12] < production[preserves][11])
        chepeastDecember = drinks;
    else if (production[candies][11] < production[preserves][11])
        chepeastDecember = candies;

    /*
    a) ¿En qué mes se registró el mayor costo de producción de dulces?
    b) Promedio anual de los costos de producción de bebidas.
    c) ¿En qué mes se registró el mayor costo de producción en bebidas, y en qué
    mes el menor costo?
    d) ¿Cuál fue el rubro que tuvo el menor costo de producción en diciembre?
    */

    printf("\x1b[0;38;5;170;49m======================================\n", e);
    printf("Mes de mayor costo de producci%cn en dulces: %s\n", o, months[mostExpensiveMonthCandies]);
    printf("Promedio de costos de producci%cn en bebidas: $%.2f\n", o, avgDrinks);
    printf("Mes de mayor costo de producci%cn en bebidas: %s\n", o, months[mostExpensiveMonthDrinks]);
    printf("Mes de menor costo de producci%cn en bebidas: %s\n", o, months[chepeastMonthDrinks]);
    printf("Departamento con menor costo en diciembre: %s\n", departmentsStrings[chepeastDecember]);
    printf("\x1b======================================\x1b[0m\n");
}

void automotiveCompany()
{
    int years, numberCompanies;
    printf("Ingresa el n%cmero de a%cos a monitorear: ", u, ene);
    scanf("%d", &years);
    printf("Ingresa el n%cmero de empresas a monitorear: ", u);
    scanf("%d", &numberCompanies);
    float totalAmount[years][numberCompanies];
    /*
    La información que necesitan los directores de la empresa para tomar deci-
siones es la siguiente:
a) Sucursal que más ha vendido en los M años.
b) Promedio de ventas por año.
c) Año con mayor promedio de ventas
    */
    float companiesAmount[numberCompanies];
    float totalOfCompanies = 0;
    for (int i = 0; i < years; i++)
    {
        printf("\x1b[0;38;2;61;177;53;49m======================================\n");
        printf("                A%co %d\n", ene, i + 1);
        printf("======================================\x1b[0m\n");

        for (int j = 0; j < numberCompanies; j++)
        {
            printf("Ingrese el monto de la compa%c%ca %d: ", ene, 161, j + 1);
            scanf("%f", &totalAmount[i][j]);
            companiesAmount[j] += totalAmount[i][j];
            totalOfCompanies += totalAmount[i][j];
        }
    }

    int bestCompanie = 0;
    for (int i = 0; i < numberCompanies; i++)
    {
        if (companiesAmount[bestCompanie] < companiesAmount[i])
            bestCompanie = i;
    }

    for (int i = 0; i < numberCompanies; i++)
        companiesAmount[i] /= years;

    int bestAvgCompanie = 0;
    for (int i = 0; i < numberCompanies; i++)
    {
        if (companiesAmount[bestAvgCompanie] < companiesAmount[i])
            bestAvgCompanie = i;
    }

    totalOfCompanies /= (float)years;

    printf("\x1b[0;38;5;170;49m\n");
    printf("======================================\n");
    printf("Surcursal que m%cs ha vendido en %d a%cos: compa%c%ca %d\n", a, years, ene, ene, i, bestCompanie + 1);
    printf("Promedio de todas las compa%c%cas: %.2f\n", ene, i, totalOfCompanies);
    printf("Surcursal con el mejor promedio: compa%c%ca %d\n", ene, i, bestAvgCompanie + 1);
    printf("======================================\n");
    printf("\x1b[0m\n");
}

void anArrayAndAMatrix()
{
    int n, length, height;
    printf("Ingrese el largo de la matriz: ");
    scanf("%d", &length);
    printf("Ingrese el alto de la matriz: ");
    scanf("%d", &height);
    int matrix[height][length];
    int arrayOperations[length];
    for (int i = 0; i < height; i++)
    {
        for (int j = 0; j < length; j++)
        {
            printf("Ingrese el valor de la casilla [%d, %d] : ", i, j);
            scanf("%d", &matrix[i][j]);
        }
    }

    for (int i = 0; i < length; i++)
        arrayOperations[i] = 0;
    
    for (int i = 0; i < height; i++)
    {
            if ((i + 1) % 2 == 1)
            {
                for (int k = i; k < length; k++)
                    arrayOperations[i] += matrix[i][k];
            }
            else if ((i + 1) % 2 == 0)
            {
                for (int k = 0; k < length; k++)
                    arrayOperations[i] += matrix[i][k] * matrix[i - 1][k];
            }
    }
    printf("Matriz resultante: \x1b[0;38;2;145;71;255;49m\n");

    for (int i = 0; i < height; i++)
    {
        for (int j = 0; j < length; j++)
        {
            printf("%d", matrix[i][j]);
            printf("\t");
        }
        printf("\n");
    }
    printf("\x1b[0m");

    printf("Array resultante \x1b[0;38;5;170;49m\n");
    for (int i = 0; i < length; i++)
    {
        printf("%d\t", arrayOperations[i]);
    }
    printf("\x1b[0m\n");
}

void matrixTransfer(){
    int length, height;
    printf("Ingresa el alto de la matriz: ");
    scanf("%d", &height);
    printf("Ingresa el largo de la matriz: ");
    scanf("%d", &length);
    int matrixOld[height][length];
    int matrixNew[length][height];
    for (int i = 0; i < height; i++)
    {
        for (int j = 0; j < length; j++)
        {
            printf("Ingrese el valor de la casilla [%d, %d] : ", i, j);
            scanf("%d", &matrixOld[i][j]);
        }
    }

    printf("Matriz anterior: \x1b[0;38;2;145;71;255;49m\n");

    for (int i = 0; i < height; i++)
    {
        for (int j = 0; j < length; j++)
        {
            printf("%d", matrixOld[i][j]);
            printf("\t");
        }
        printf("\n");
    }
    printf("\x1b[0m");


    for (int i = 0; i < length; i++)
    {
        for (int j = 0; j < height; j++)
        {
            matrixNew[i][j] = matrixOld[j][i];
        }
    }

    printf("Matriz resultante: \x1b[0;38;5;170;49m\n");

    for (int i = 0; i < length; i++)
    {
        for (int j = 0; j < height; j++)
        {
            printf("%d", matrixNew[i][j]);
            printf("\t");
        }
        printf("\n");
    }
    printf("\x1b[0m");
}

void printListCountries(char countries[][CHAR_COUNTRIES], int rows)
{
    printf("\x1b[0;38;5;170;49mOrdenados alfab%cticamente \n", e);
    for (int i = 0; i < rows; i++)
    {
        printf("-");
        puts(countries[i]); // Imprimir un string completo
    }
    printf("\x1b[0m");
}
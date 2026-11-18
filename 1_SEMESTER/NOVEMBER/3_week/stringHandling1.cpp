#include <stdio.h>
#include <string.h> // strcmp, strcpy
#include <ctype.h> // tolower, toupper

void copiar(char cadA[], char cadB[]);
void convertir(char cadena[]);

const int TAM = 25;

int main()
{
    // Declarar e inicializar una cadena
    char cadena[] = {"SISTEMAS"};

    // declarar dos cadenas vacias
    char cadA[TAM], cadB[TAM];
    printf("Introduce una cadena \n");
    scanf("%s", cadB);

    copiar(cadA, cadB);
    convertir(cadena);
}

/**
 * @brief
 * Convierte el contenido de cadB a cadA
 * @param cadA
 * @param cadB
 */

void copiar(char cadA[], char cadB[])
{
    for (int i = 0; i < TAM; i++)
        cadA[i] = cadB[i];
    // Lo de arriba es exactamente igual a strcpy(cadA, cadB), pero strcpy es mas eficiente
    puts(cadA); // Imprimir una cadena de caracteres
}

/**
 * @brief
 * Convierte la cadena en minusculas
 * @param cadena
 */
void convertir(char cadena[])
{
    // Todas las cadenas de caracteres tienen un fin de linea invisible -> '\0'
    // Alternativa = i < (sizeof(cadena) / sizeof(cadena[i]))
    for(int i = 0; cadena[i] != '/0'; i++){
        printf("%c", tolower(cadena[i]));
    }
}

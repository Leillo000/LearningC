#include <stdio.h>
#include <string.h> // strcmp, strcpy
#include <ctype.h> // tolower, toupper

bool comparar(char cadA[], char cadB[]);

void copiar(char cadA[], char cadB[]);
void convertir(char cadena[]);

const int TAM = 25;

int main()
{
    char cadA[] = {"UAA"}, cadB[] = {"JOSEADOR"};
    int tam = 0;
    bool iguales = comparar(cadA, cadB);
    if(iguales) printf("Las cadenas son iguales");
    else printf("");
}

bool comparar(char cadA[], char cadB[]){
    int tamA, tamB, cont;
    tamA = strlen(cadA);
    tamB = strlen(cadB); // Otra alternativa para sacar la longitud de las cadenas
    if(tamA == tamB){   
        for(int i = 0; i < tamA; i++){
            if(cadA[i] == cadB[i]){
                cont++;
            }
        }
    }
    if(cont == tamA) return true;
    return false; 
}
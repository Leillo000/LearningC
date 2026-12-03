#include <stdio.h>
#include <conio.h>

const int TAM = 10;
int allDigits(char cadena[TAM]);
int isValid(char cadena[TAM]);

int main()
{
    char isbn[TAM];
    int i = 0;
    // 0391992838 - 10
    // 9780391992838 - 13
    printf("Ingresa el codigo ISBN de 10 caracteres\n");

    do
    {
        scanf("%c", &isbn[i]);
        i++;
    } while(i < 10 && (isbn[i - 1] >= 48 && isbn[i - 1] <= 57 || isbn[i - 1] == 'X'));


if (!allDigits(isbn)){
        printf("XXXXXXXXXXXXX\n");
    } else if ((sizeof(isbn) / sizeof(isbn[0]) == 10)) {
        if(isValid){
            printf("978%s", isbn);
        } else {
            printf("XXXXXXXXXXXXXAqui");
        }
    } else {
            printf("XXXXXXXXXXXXXLol");
    }
}

int allDigits(char cadena[TAM]){
    for(int i = 0; i < sizeof(cadena) / sizeof(cadena[0]); i++){
        if((cadena[i] < 48 || cadena[i] > 57 || cadena[i] != 'X')){
            printf("%c\n", cadena[i]);
            return 0;
        }
    }
    return 1;
}

int isValid(char cadena[TAM]){
    int sum = 0;
    int j = 10;
    for(int i = 0; i < sizeof(cadena) / sizeof(cadena[0]); i++){
        if(cadena[i] != 'X')
            sum += (cadena[i] - '0') * j;
        else 
            sum += 10 * j;
        j--;
    }
    if(sum % 11 == 0)
        return 1;
    return 0;
}

#include <stdio.h>
#define COLUMNAS 5
#define FILAS 5 // Puedes definir una macro como aqui, o una constante con const int FILAS

void llenarMatriz(int matriz[][COLUMNAS]); // NO es un vector. Si fuera un vector seria solamente int matriz[]
                                           // Debemos de especificar el tamaño de las columnas, sino el parametro
                                           // lo detectara como un puntero. Te saldrá el error "Expression must be called a pointer type"
int main()
{
    int matriz[FILAS][COLUMNAS];
    void llenarMatriz(matriz); // Pasamos la matriz asi sin corchetes
}

void llenarMatriz(int matriz[][COLUMNAS]) 
{
    for (int i = 0; i < FILAS; i++)
    {
        for (int j = 0; j < COLUMNAS; j++)
        {
            matriz[i][j] = j;
            printf("%d\n", matriz[i][j]); // Accedemos a los datos de la matriz al igual 
                                          // que con un vector pero con un corchete adicional           
        }
    }
}

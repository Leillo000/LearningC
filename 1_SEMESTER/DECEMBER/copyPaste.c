#include <stdio.h>

int main()
{
    printf("int cont = 0;\n");
    printf("float average = 0;\n");
    for (int i = 0; i < 70; i++)
    {
        printf("float s%d;\n", i + 1);
        printf("printf(\"Ingresa el sueldo del empleado %d: \");\n", i + 1);
        printf("scanf(\"%%f\", &s%d);\n", i + 1);
        printf("average += s%d;\n", i + 1);
    }
    printf("average /= 70;\n");
    for (int i = 0; i < 70; i++){
        printf("if (s%d > average) cont++;\n", i + 1);
    }
}
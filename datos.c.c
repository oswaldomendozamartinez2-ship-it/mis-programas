#include <stdio.h>

int main(void) {

    int entero;
    float decimal;
    char caracter;

    printf("Ingresa un numero entero: ");
    scanf("%d", &entero);

    printf("Ingresa un numero decimal: ");
    scanf("%f", &decimal);

    printf("Ingresa un caracter: ");
    scanf(" %c", &caracter);

    printf("\nDatos ingresados:\n");
    printf("N. entero: %d\n", entero);
    printf("N. decimal: %.2f\n", decimal);
    printf("Caracter: %c\n", caracter);

    return 0;
}S
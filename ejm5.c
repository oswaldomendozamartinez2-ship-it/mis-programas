/*Realice un progrma en C para generar N elementos de la sucesion
de Fibonacci (0, 1, 1, 2, 3, 5, 8, 13, . . .). Realice el pseu-
docodigo para representarlo, utilizando el ciclo apropiado.*/
#include <stdio.h>

int main() {
    int n, i;
    long long int a = 0, b = 1, c;

    printf("Ingrese el número de elementos de la sucesión de Fibonacci: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Por favor, ingrese un número positivo.\n");
        return 1;
    }

    printf("Los primeros %d elementos de la sucesión de Fibonacci son:\n", n);

    if (n >= 1) {
        printf("%lld ", a);
    }
    if (n >= 2) {
        printf("%lld ", b);
    }                                      

    for (i = 3; i <= n; i++) {
        c = a + b;
        printf("%lld ", c);
        a = b;
        b = c;
    }

    printf("\n");
    return 0;
}
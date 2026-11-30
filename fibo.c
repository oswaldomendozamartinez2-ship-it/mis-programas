/*haz un programa que al ingresar un numero me muestre la serie de la
sucesion de numeros de fibonacci (0,1,2,3,5,8,13) */
#include <stdio.h>

int main() {
    int n, a = 0, b = 1, c;
    printf("Ingrese un numero: ");
    scanf("%d", &n);
    printf("La serie de Fibonacci es: %d ", a);
    if (n > 0) {
        printf("%d ", b);
        while (c <= n) {
            c = a + b;
            printf("%d ", c);
            a = b;
            b = c;
        }
    }
    printf("\n");
    return 0;
}
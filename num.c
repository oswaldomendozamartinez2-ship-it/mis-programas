#include <stdio.h>
int main(void) {
    int n;
    int fac = 1;
    printf("Ingrese un numero: ");
    scanf("%d", &n);
    for (int i = n; i >= 1; i--) {
        fac *= i;
    }
    printf("El factorial de %d es %d\n", n, fac);
    return 0;
}
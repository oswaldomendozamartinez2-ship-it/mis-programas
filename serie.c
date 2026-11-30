/*contar cuantos numeros  hay de A a B y deben de pertenecer a la serie
numerica (1,3,5,7,9,11...)*/
#include <stdio.h>

int main(void) {
    int A, B, count = 0;
    printf("Introduce el valor de A: ");
    scanf("%d", &A);
    printf("Introduce el valor de B: ");
    scanf("%d", &B);

    for (int i = A; i <= B; i++) {
        if (i % 2 == 1) {
            count++;
        }
    }

    printf("Hay %d números en la serie de %d a %d\n", count, A, B);
    return 0;
}
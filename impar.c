/*Has un programa que calculé cuántos números impares hay en un rango de A a B*/
#include <stdio.h>

int main() {
    int A, B, count = 0;
    
    printf("Ingrese el valor de A: ");
    scanf("%d", &A);
    printf("Ingrese el valor de B: ");
    scanf("%d", &B);
    
    for (int i = A; i <= B; i++) {
        if (i % 2 != 0) {
            count++;
        }
    }
    
    printf("Hay %d números impares en el rango de %d a %d\n", count, A, B);
    
    return 0;
}

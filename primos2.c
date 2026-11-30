/*hacer un programa que calcule cuantos numeros primos iguales hay en un rango de A a B
y cuales son */
#include <stdio.h>
int main() {
    int A, B, count = 0;
    
    printf("Ingrese el valor de A: ");
    scanf("%d", &A);
    printf("Ingrese el valor de B: ");
    scanf("%d", &B);
    
    printf("Numeros primos en el rango de %d a %d:\n", A, B);
    for (int i = A; i <= B; i++) {
        int isPrime = 1;
        if (i <= 1) {
            isPrime = 0; // Los numeros menores o iguales a 1 no son primos
        } else {
            for (int j = 2; j <= i / 2; j++) {
                if (i % j == 0) {
                    isPrime = 0; // No es primo
                    break;
                }
            }
        }
        
        if (isPrime) {
            printf("%d ", i);
            count++;
        }
    }
    
    printf("\nTotal de numeros primos encontrados: %d\n", count);
    
    return 0;
}
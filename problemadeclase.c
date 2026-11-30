/*Haceer un programa de que me diga si el numero es primo o no*/
#include <stdio.h>

int main() {
    int num, i, isPrime = 1;

    printf("Ingrese un numero: ");
    scanf("%d", &num);

    if (num <= 1) {
        isPrime = 0; // Los numeros menores o iguales a 1 no son primos
    } else {
        for (i = 2; i <= num / 2; i++) {
            if (num % i == 0) {
                isPrime = 0; // No es primo
                break;
            }
        }
    }

    if (isPrime) {
        printf("%d es un numero primo.\n", num);
    } else {
        printf("%d no es un numero primo.\n", num);
    }

    return 0;
}
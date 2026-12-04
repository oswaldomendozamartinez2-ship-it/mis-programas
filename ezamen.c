#include <stdio.h>

int main(void) {
    long long n, copia, inv = 0;
    int digito, cifras = 0, suma = 0;
    int pares = 0, impares = 0, mayor = 0;
    do {
        printf("Introduce un numero entero positivo: ");
        scanf("%lld", &n);
        if (n <= 0)
            printf("Numero invalido, intenta de nuevo.\n");
    } while (n <= 0);

    copia = n;
    while (copia > 0) {
        digito = copia % 10;   
        cifras++;                 
        suma += digito;          

        if (digito % 2 == 0)     
            pares++;
        else
            impares++;

        if (digito > mayor)       
            mayor = digito;

        inv = inv * 10 + digito;  
        copia /= 10;
    }

    printf("Tiene %d cifras que suman %d, con %d par%s y %d impar%s. ",
           cifras, suma,
           pares, pares == 1 ? "" : "es",
           impares, impares == 1 ? "" : "es");
    printf("La cifra mas grande es %d, al reves se lee %lld y %s es ganador.\n",
           mayor, inv, (inv == n) ? "si" : "no");

    return 0;
}
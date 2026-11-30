#include <stdio.h>
int main() {
    int N;
    int c = 0;
    do {
        printf("Ingrese un numero (0 para salir): ");
        scanf("%d", &N);

        if (N > 0) {
            c++;
        } 
    } while (N != 0);
    printf("Cantidad de numeros positivos ingresados: %d\n", c);
    return 0;
}
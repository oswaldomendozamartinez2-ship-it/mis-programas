/*
*/

#include <stdio.h>

int main(){
    float salario;
    float ahorro, pagos, comida, diversion;

    printf("Dame tu salario semanal: ");
    scanf("%f", &salario);

    ahorro = salario * 0.15;
    pagos = salario * 0.20;
    comida = salario * 0.50;
    diversion = salario * 0.15;

    printf("\nEn una semana gastas:\n");
    printf("Ahorro: %f\n", ahorro);
    printf("Pagos: %f\n", pagos);
    printf("Comida: %f\n", comida);
    printf("Diversion: %f\n", diversion);

    printf("\nEn un mes (4 semanas):\n");
    printf("Ahorro: %f\n", ahorro*4);
    printf("Pagos: %f\n", pagos*4);
    printf("Comida: %f\n", comida*4);
    printf("Diversion: %f\n", diversion*4);

    return 0;
}
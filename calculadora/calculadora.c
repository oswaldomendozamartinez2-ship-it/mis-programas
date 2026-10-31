#include <stdio.h>

int main() {
    float num1, num2;
    float suma, resta, multiplicacion, division;

    // Entrada de datos
    printf("Ingresa el primer numero: ");
    scanf("%f", &num1);

    printf("Ingresa el segundo numero: ");
    scanf("%f", &num2);

    // Operaciones
    suma = num1 + num2;
    resta = num1 - num2;
    multiplicacion = num1 * num2;

    // Salidas
    printf("\n--- RESULTADOS ---\n");
    printf("Suma: %.2f\n", suma);
    printf("Resta: %.2f\n", resta);
    printf("Multiplicacion: %.2f\n", multiplicacion);

    if (num2 != 0) {
        division = num1 / num2;
        printf("Division: %.2f\n", division);
    } else {
        printf("Division: No se puede dividir entre cero.\n");
    }

    return 0;
}
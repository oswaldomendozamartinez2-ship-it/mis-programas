/*Una empresa tiene el registro de las horas que trabaja diari-
amente un empleado durante la semana (seis dias) y requiere determinar el
total de estas, asi como el sueldo que recibir a por las horas trabajadas. Re-
alice un progrma para determinar esto el pseudocodigo*/

#include <stdio.h>
int main() {
    float horas[6], totalHoras = 0, sueldoPorHora, sueldoTotal;

    printf("Ingrese el sueldo por hora: ");
    scanf("%f", &sueldoPorHora);

    for (int i = 0; i < 6; i++) {
        printf("Ingrese las horas trabajadas el día %d: ", i + 1);
        scanf("%f", &horas[i]);
        totalHoras += horas[i];
    }

    sueldoTotal = totalHoras * sueldoPorHora;

    printf("\nTotal de horas trabajadas en la semana: %.2f\n", totalHoras);
    printf("Sueldo total a recibir: %.2f\n", sueldoTotal);

    return 0;
}

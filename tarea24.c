/*El consultorio del Dr. Lorenzo T. Mata Lozano  tieno como politica cobrar la
consulta con base en el numero de cita,de la siguiete forma:
*Las tres primeras citas a $200.00 c/u.
*Las siguientes dos citas a $150.00 c/u.
*Las siguientes tres citas a $100.00 c/u.
*Las restantes a $50.00 c/u.,mientras dure el tratamiento.
Se requiere un algoritmo para determinar.
(a)Cuanto pagara el paciente por la cita.
(b)El monto de lo que ha pagado el paciente por el tratamiento.
*/

#include <stdio.h>
int main(void){
    int cita;
    float costo, total;

    printf("Ingrese el numero de cita: ");
    scanf("%d", &cita);

    if(cita <= 0){
        printf("El numero de cita debe ser mayor a 0\n");
        return 1;
    }

    if(cita <= 3){
        costo = 200.00;
    }
    else if(cita <= 5){
        costo = 150.00;
    }
    else if(cita <= 8){
        costo = 100.00;
    }
    else {
        costo = 50.00;
    }

    total = (cita <= 3) ? cita * 200.00 :
            (cita <= 5) ? (3 * 200.00 + (cita - 3) * 150.00) :
            (cita <= 8) ? (3 * 200.00 + 2 * 150.00 + (cita - 5) * 100.00) :
                          (3 * 200.00 + 2 * 150.00 + 3 * 100.00 + (cita - 8) * 50.00);

    printf("\nCosto de la cita %d: %.2f\n", cita, costo);
    printf("Monto total pagado por el tratamiento: %.2f\n", total);

    return 0;
}   
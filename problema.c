/*La asosiacion de vinicultores tienen como politica fijar un precio incial
al kilo de uva,la cual se clasifica en tipos A y B, y ademas en tamaños 1 y 2.
cuando se realiza la venta del producto esta es de un solo tipo y tamaño,se 
requiere determinar cuanto recibira un productor por la uva que entrega en un
embarque considerando lo siguiente si es de tipo A, se le cargan 2 centavos al 
precio inicial cuando es de tamaño 1 y 30 centavos si es de tamaño 2 
#si es de tipo B se rebaja 30 centavos cuando es de tamaño 1 y 50 centavos cuando es
de tamaño 2
¿realice un programa en C para determinar la ganancia obtenida de la venta?*/


#include <stdio.h>

int main() {
    float precioInicial, kilos, ajuste, precioFinal, total;
    char tipo;
    int tamano;

    printf("Precio inicial por kilo: ");
    scanf("%f", &precioInicial);

    printf("Kilos del embarque: ");
    scanf("%f", &kilos);

    printf("Tipo de uva (A/B): ");
    scanf(" %c", &tipo);

    printf("Tamano (1/2): ");
    scanf("%d", &tamano);

    if (tipo == 'A' || tipo == 'a') {
        if (tamano == 1)
            ajuste = 0.02;      /* +2 centavos */
        else if (tamano == 2)
            ajuste = 0.30;      /* +30 centavos */
        else {
            printf("Tamano invalido\n");
            return 1;
        }
    } else if (tipo == 'B' || tipo == 'b') {
        if (tamano == 1)
            ajuste = -0.30;     /* -30 centavos */
        else if (tamano == 2)
            ajuste = -0.50;     /* -50 centavos */
        else {
            printf("Tamano invalido\n");
            return 1;
        }
    } else {
        printf("Tipo invalido\n");
        return 1;
    }

    precioFinal = precioInicial + ajuste;
    total = precioFinal * kilos;

    printf("\nPrecio final por kilo: %.2f\n", precioFinal);
    printf("Total a recibir por el productor: %.2f\n", total);

    return 0;
}
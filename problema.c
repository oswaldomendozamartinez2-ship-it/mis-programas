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
#include <ctype.h>

int main(void)
{
    float precio_inicial, kilos, ajuste, precio_final, ganancia;
    char tipo;
    int tamano;

    printf("Precio inicial por kilo: $");
    scanf("%f", &precio_inicial);

    printf("Kilos entregados en el embarque: ");
    scanf("%f", &kilos);

    printf("Tipo de uva (A/B): ");
    scanf(" %c", &tipo);
    tipo = toupper(tipo);

    printf("Tamano de la uva (1/2): ");
    scanf("%d", &tamano);

    if (tipo == 'A' && tamano == 1)
        ajuste = 0.02;          /* cargo de 2 centavos */
    else if (tipo == 'A' && tamano == 2)
        ajuste = 0.30;          /* cargo de 30 centavos */
    else if (tipo == 'B' && tamano == 1)
        ajuste = -0.30;         /* rebaja de 30 centavos */
    else if (tipo == 'B' && tamano == 2)
        ajuste = -0.50;         /* rebaja de 50 centavos */
    else
    {
        printf("Datos invalidos: el tipo debe ser A o B y el tamano 1 o 2.\n");
        return 1;
    }

    precio_final = precio_inicial + ajuste;
    ganancia = precio_final * kilos;

    printf("\nPrecio final por kilo: $%.2f\n", precio_final);
    printf("Ganancia por la venta: $%.2f\n", ganancia);

    return 0;
}


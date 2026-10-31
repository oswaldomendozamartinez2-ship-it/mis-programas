/*Un sistema electrico de medicion de temperatura proporciona incrementos de 100 milivolts 
por cada grado centigrado para indicar la temperatura,el rango de medicion desde -3 v hasta 
10 v.Toma en cuenta que las medidas de -3 v hasta 1 v son considerados frias las medidas de
1 a 4 v son considerados templadas y de 4 a 10 v son calientes.
Haga un problema en C que dada la entrada en volts indique cual es la temperatura censada 
y a cual de las tres clases pertenece (fria,templada y caliente)*/

#include <stdio.h>
int main(void){ 
    float volts;
    int temperatura;

    printf("Dame la medida en volts: ");
    scanf("%f", &volts);

    temperatura = (volts + 3) * 10; // Convertir a grados centigrados

    if (volts >= -3 && volts <= 1) {
        printf("La temperatura es de %d grados centigrados y es Fria.\n", temperatura);
    } else if (volts > 1 && volts <= 4) {
        printf("La temperatura es de %d grados centigrados y es Templada.\n", temperatura);
    } else if (volts > 4 && volts <= 10) {
        printf("La temperatura es de %d grados centigrados y es Caliente.\n", temperatura);
    } else {
        printf("La medida esta fuera del rango de medicion.\n");
    }

    return 0;
}
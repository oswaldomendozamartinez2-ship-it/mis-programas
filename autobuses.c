
/*una compañia de viajes cuenta con tres tipos de autobuses a,b,c cada
una tiene un precio por km recorrido por personas los costos respectivos
son:2 pesos, 2.50 pesos,3 pesos se requiere determinar si costo total y por persona
del viaje considerando que cuando este se presupuesta debe haber un minimo 
de 20 personas de lo contrario el cobro se realiza en base de este numero limite 
*/


#include <stdio.h>

int main(void){

    char tipo;
    int p;
    float km, cpk, ct;

    printf("tipo de autobus (a, b, c): ");
    scanf(" %c", &tipo);

    printf("kilometros: ");
    scanf("%f", &km);

    printf("personas: ");
    scanf("%d", &p);

    if(tipo=='a'){
        cpk=2;
    }
    else if(tipo=='b'){
        cpk=2.50;
    }
    else {
        cpk=3;
    }

    if(p<20){
        p=20;
    }

    ct= p*km*cpk;

    printf("\nCosto total: %.2f\n",ct);
    printf("Costo por persona: %.2f\n",ct/p);

    return 0;
}
/*haz un programa que multiplique un numero N en un rango de A a B y que me
 diga si es par o impar*/
 #include <stdio.h>
int main() {
    int N, A, B, result;

    printf("Ingrese el numero N: ");
    scanf("%d", &N);
    printf("Ingrese el valor de A: ");
    scanf("%d", &A);
    printf("Ingrese el valor de B: ");
    scanf("%d", &B);

    for (int i = A; i <= B; i++) {
        result = N * i;
        printf("%d * %d = %d - ", N, i, result);
        if (result % 2 == 0) {
            printf("Par\n");
        } else {
            printf("Impar\n");
        }
    }

    return 0;
}

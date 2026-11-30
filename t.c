#include <stdio.h>
int main(void){
    int n = 5;

    for (int j = 0; j < n; j++) {
        for (int i = 0; i < n - j; i++) {
            printf("*");
        }
        printf("\n");
    }

    return 0;
}
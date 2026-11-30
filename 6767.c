#include <stdio.h>

#define N 5

int main() {
    for (int j = 0; j < N; j++) {
        for (int k = 0; k < N - 1 - j; k++) printf("  ");
        for (int i = 0; i <= j; i++) printf("* ");
        printf("\n");
    }
    return 0;
}
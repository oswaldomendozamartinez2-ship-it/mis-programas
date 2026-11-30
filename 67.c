#include <stdio.h>

#define N 5

int main() {
    for (int j = 0; j < N; j++) {
        for (int k = 0; k < j; k++) printf("  ");
        for (int i = 0; i < N - j; i++) printf("* ");
        printf("\n");
    }
    return 0;
}
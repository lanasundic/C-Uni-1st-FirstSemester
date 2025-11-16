//Stampati u prvom redu 1 * u drugom ** u trecem ***....

#include <stdio.h>
#include <stdlib.h>

int main() {
    int n;
    printf("Unesite n.\n");
    scanf("%d", &n);

    for(int i = 0; i <= n; i++) {
        for(int j = 0; j < i; j++) {
            printf("*");
        }
        printf("\n");
    }

    return 0;
}
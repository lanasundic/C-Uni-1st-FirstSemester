//4.Napisati program koji računa zbir brojeva oblika 2^2 + 2^3 + ... + 2^n, za zadati prirodan broj n, bez korišćenja funkcije pow.

#include <stdio.h>
#include <stdlib.h>

int main() {
    int n;
    int zbir = 0;
    printf("Unesite n:\n");
    scanf("%d", &n);

    int x = 4;  //prvi clan je 2*2

    for(int i = 2; i <= n; i++) {
        zbir += x;
        x *= 2;
    }

    printf("Zbir je %d.", zbir);

    return 0;
}
//6.Napisati program koji računa zbir cifara unijetog broja.

#include <stdio.h>
#include <stdlib.h>

int main() {
    int n;
    printf("Unesite broj:\n");
    scanf("%d", &n);

    int zbir = 0;

    while(n > 0) {
        int posljednjaCif = n % 10;
        zbir += posljednjaCif;
        
        n /= 10;
    }

    printf("Zbir cifara unijetog broja je %d.\n", zbir);

    return 0;
}
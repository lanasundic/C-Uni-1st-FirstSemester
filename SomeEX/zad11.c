//napisi funkciju koja racuna zbir cifara unijetog broja.

#include <stdio.h>
#include <stdlib.h>

int zbirCifara(int n) {
    int zbir = 0;
    while(n != 0) {
        zbir += n % 10;
        n /= 10;
    }
    return zbir;
}

int main() {
    int n;

    printf("Unesite broj:");
    scanf("%d", &n);

    int z = zbirCifara(n);
    printf("%d", z);

    return 0;
}
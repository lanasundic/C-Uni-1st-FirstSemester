//3.Zapisati kod koji štampa zbir kvadrata svih neparnih cijelih brojeva iz intervala [a, b].

#include <stdio.h>
#include <stdlib.h>

int main() {
    int a, b;
    int zbirKvadrata = 0;

    printf("Unesite a i b:\n");
    scanf("%d %d", &a, &b);

    for(int i = a; i <= b; i++) {
        if(i % 2 != 0) {
            zbirKvadrata += i*i;
        }
    }
    printf("Zbir kvadrata svih neparnih cijelih brojeva je %d.", zbirKvadrata);

    return 0;
}
//8.Napisati kod koji štampa sve cijele brojeve iz intervala [a, b] koji su oblika 3k + 1, za neko cjelobrojno k.

#include <stdio.h>
#include <stdlib.h>

int main() {
    int a, b, k;
    printf("Unesite a i b:\n");
    scanf("%d %d", &a, &b);

    printf("Unesite k:\n");
    scanf("%d", &k);

    for(int i = a; i <= b; i++) {
        if(i == 3*k + 1) {
            printf("%d", i);
        }
    }

    return 0;
}
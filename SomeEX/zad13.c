//ucitavamo 1 broj i 1 cifru, i provjeriti da li se cifra k sadrzi u broju n. Koristi while petlju.

#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, k;
    
    printf("Unesite broj i cifru:\n");
    scanf("%d%d", &n, &k);

    int sadrzi = 0;

    while(n != 0) {
        if(n % 10 == k) {
            sadrzi = 1;
            break;
        }
        n /= 10;
    }
    if(sadrzi) {
        printf("Sadrzi.");
    } else {
        printf("Ne sadrzi.");
    }

    return 0;
}
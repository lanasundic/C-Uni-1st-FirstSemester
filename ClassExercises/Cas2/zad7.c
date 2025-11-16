//7.Napisati program koji nalazi najmanju cifru broja. 

#include <stdio.h>
#include <stdlib.h>

int main() {
    int n;
    printf("Unesite broj:\n");
    scanf("%d", &n);

    int minCif = 9;

    while(n > 0) {
        int posljednjaCif = n % 10;

        if(posljednjaCif < minCif) {
            minCif = posljednjaCif;
        }
        n /= 10;
    }
    
    printf("Najmanja cifra unijetog broja je %d.\n", minCif);

    return 0;
}
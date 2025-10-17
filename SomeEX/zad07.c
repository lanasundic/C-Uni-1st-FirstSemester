//Napisati program koji nalazi drugu najmanju cifru broja.

#include <stdio.h>
#include <stdlib.h>

int main() {
    int n;
    int najmanja = 10;
    int drugaNajmanja = 10;

    printf("Unesite broj:\n");
    scanf("%d", &n);

    while(n > 0) {
        int cifra = n % 10;     //uzimamo poslednju cifru
        n /= 10;        //micemo je sa n-a

        if(cifra < najmanja) {
            drugaNajmanja = najmanja;
            najmanja = cifra;
        } else if(cifra > najmanja && cifra < drugaNajmanja) {  //ako je izmedju najmanje i drugeNajmanje
            drugaNajmanja = cifra;
        }
    }
    if(drugaNajmanja == 10) {
        printf("Druga najmanja cifra ne postoji.\n");
    } else {
        printf("Druga najmanja cifra je %d\n", drugaNajmanja);
    }

    return 0;
}
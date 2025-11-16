//9.Napisati program koji provjerava da li je unijeti broj Armstrongov broj.
//Armstrongov broj --> broj koji je jednak zbiru svojih cifara podignutih na stepen jednak broju cifara u tom broju

#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main() {
    int n;
    printf("Unesite broj:\n");
    scanf("%d", &n);

    int brojCif = 0;

    //broji cifre
    while(n > 0) {
        int posljednjaCif = n % 10;
        brojCif++;
        n /= 10;
    }

    int zbir = 0;
    while(n > 0) {
        int posljednjaCif = n % 10;
        zbir += pow(posljednjaCif, brojCif);

        n /= 10;
    }

    if(n == zbir) {
        printf("Broj je Armstrongov.");
    } else {
        printf("Broj nije Armstrongov.");
    }

    return 0;
}
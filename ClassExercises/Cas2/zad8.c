//8.Napisati program koji provjerava da li broj n sadrži barem dvije uzastopne jednake cifre.
//15229 --> da

#include <stdio.h>
#include <stdlib.h>

int main() {
    int n;
    printf("Unesite broj:\n");
    scanf("%d", &n);

    while(n > 0) {
        int cif1 = n % 10;      //posljednja cifra
        int cif2 = (n / 10) % 10;   //predposljednja cifra

        if(cif1 == cif2) {
            printf("da");
            break;
        }

        n /= 10;
        int cif = n % 10;

        cif = cif2;
        cif2 = cif1;
    }
    return 0;
}
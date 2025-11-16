//Da li je broj dvojak? Broj je dvojak ako ima najvise dvije razlicite cifre, npr. 222, 121, 333...

#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

int main() {

    int n;
    printf("Unesite broj:\n");
    scanf("%d", &n);

    int cif1 = -1;
    int cif2 = -1;
    bool dvojak = true;

    while(n != 0) {
        int zadnjaCifra = n % 10;

        if(cif1 == -1) {
            cif1 = zadnjaCifra;
        } 
            else if(zadnjaCifra != cif1) {
                if(cif2 == -1) {
                    cif2 = zadnjaCifra;
                }  
                    else if (zadnjaCifra != cif2) {
                        dvojak = false;
                    }
            }

        n /= 10;
    }

    if(dvojak) {
        printf("Broj je dvojak.");
    } else {
        printf("Broj nije dvojak.");
    }

    return 0;
}
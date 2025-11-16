//Napisi program koji crta pravougaonik od * dimenzija a x b, gdje je a sirina, a b visina pravougaonika
//prva i posljednja vrsta pravougaonika treba da budu popunjene zvjezdicama.
//srednje vrste trebaju imati zvjezdice samo na pocetku i kraju, dok su unutrasnji elementi prazni.
//npr 5 4
/*
*****
*   *
*   *
*****
*/

#include <stdio.h>
#include <stdlib.h>

int main() {
    int a, b;
    printf("Unesite stranice a i b:\n");
    scanf("%d%d", &a, &b);

    for(int i = 0; i < b; i++) {        //po kolonama
        for(int j = 0; j < a; j++) {    //po vrstama
            if(j == 0 || j == a - 1 || i == 0 || i == b - 1) {
                printf("*");
            } else {
                printf(" ");
            }
        }
        printf("\n");
    }

    return 0;
}
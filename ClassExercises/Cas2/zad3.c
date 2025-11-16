/*
3.Napisati program koji računa prosječnu ocjenu 10 studenata. Program treba da unese 10 ocjena (cjelobrojnih vrijednosti), 
  izračuna ukupan zbir i prosjek ocjena, a zatim prikaže prosječnu vrijednost kao realan broj.
*/

#include <stdio.h>
#include <stdlib.h>

int main() {
    double ocjena;
    double zbir = 0;
    double prosjek = 0;

    printf("Unesite 10 ocjena:\n");
    for(int i = 0; i < 10; i++) {
        scanf("%lf", &ocjena);
        zbir += ocjena;
    }
    prosjek = zbir / 10;

    printf("Prosjecna vrijednost odjena je %.2lf", prosjek);

    return 0;
}
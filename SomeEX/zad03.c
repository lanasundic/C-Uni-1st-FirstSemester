//Napisati program za izracunavanja srednje ocjene za proizvoljan broj studenata i pronalazi najvisu i najnizu ocjenu, koristi sentinel.
// petlja ce se zavrsiti kada korisnik unese sentinel (-1).

#include <stdio.h>
#include <stdlib.h>

int main() {
    int ocjena;
    int zbirOcjena;
    int brojStudenata = 0;
    int najvisa, najniza;

    printf("Unesite ocjene studenata (unesite -1 da zavrsite unos):\n");

    while(1) {
        scanf("%d", &ocjena);

        if(ocjena == -1) {
            break;
        }

        if(brojStudenata == 0) {    //prvu unesenu ocjenu postavljamo na najvisu i najnizu
            najvisa = ocjena;
            najniza = ocjena;
        }

        if(ocjena > najvisa) {
            najvisa = ocjena;
        }
        if(ocjena < najniza) {
            najniza = ocjena;
        }

        zbirOcjena += ocjena;
        brojStudenata++;
    }

    if(brojStudenata == 0) {
        printf("Niste unijeli ni jednu ocjenu.\n");
    } else {
        float prosjek = (float)zbirOcjena / brojStudenata;
        printf("Srednja ocjena je: %.2f\n", prosjek);
        printf("Najvisa ocjena je: %d\n", najvisa);
        printf("Najniza ocjena je: %d\n", najniza);
    }

    return 0;
}
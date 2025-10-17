//Studentska sluzba ima listu rezultata ispita (1 = polozio, 2 = pao) za 10 studenata.
//Ako je vise od 8 studenata polozilo napisati "Povecati plati profesoru".

#include <stdio.h>
#include <stdlib.h>

int main() {
    int pass = 0;
    int fail = 0;
    int ocjena;
    int cnt = 0;

    while(cnt < 10) {
        scanf("%d", &ocjena);

        if(ocjena == 1) {
            pass++;
            cnt++;
        } 
        else if(ocjena == 2) {
            fail++;
            cnt++;
        }
        else {
            printf("Nevalidan unos, unesite 1 ili 2.\n");
        }
    }
    if(pass > 8) {
        printf("Povecati platu profesoru.\n");
    }

    return 0;
}
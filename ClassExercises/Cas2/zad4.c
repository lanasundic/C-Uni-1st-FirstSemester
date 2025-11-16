/*
4.Napisati program koji obrađuje rezultate 10 studenata i određuje broj onih koji su položili i pali ispit. 
  Za svakog studenta unosi se rezultat (1 za položen, 0 za pao). Program treba da izračuna i prikaže:
a)koliko je studenata položilo,
b)koliko je studenata palo,
c)ako je više od 8 studenata položilo, ispisati poruku 'Povećati platu profesoru'.
*/

#include <stdio.h>
#include <stdlib.h>

int main() {
    int brojStudenata = 10;
    int cntP = 0;
    int cntF = 0;

    int rezultat;
    for(int i = 0; i < brojStudenata; i++) {
        scanf("%d", &rezultat);

        if(rezultat == 1) {
            cntP += 1;
        } else {
            cntF += 1;
        }
    }

    printf("Polozilo je %d studenata.\n", cntP);
    printf("Palo je %d studenata.\n", cntF);

    if(cntP > 8) {
        printf("Povecati platu profesoru.\n");
    }

    return 0;
}
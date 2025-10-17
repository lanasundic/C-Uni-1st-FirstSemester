//Izracunaj prosjecnu ocjenu za n unijetih ocjena.

#include <stdio.h>
#include <stdlib.h>

int main() {
    int n;
    int ocjena;
    int zbirOcjena = 0;

    printf("Koliko ocjena zelite da unesete?\n");
    scanf("%d", &n);

    printf("Unesite ocjene:\n");
    for(int i = 0; i < n; i++) {
        int ocjena;
        scanf("%d", &ocjena);
        zbirOcjena += ocjena;
    }

    float srednjaOcjena = (float)zbirOcjena / n;
    printf("%.2f", srednjaOcjena);
}
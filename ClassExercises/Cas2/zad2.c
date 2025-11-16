//Napisati program koji za unijeti broj bodova provjerava da li je student polozio ispit.
//Ako je broj bodova veci od 50, program treba da ispise "Polozio", a u suprotnom "Pao". Koristiti uslovni(Ternarni) operator za provjeru.

#include <stdio.h>
#include <stdlib.h>

int main() {
    int brBodova;
    printf("Unesite broj bodova:\n");
    scanf("%d", &brBodova);

    (brBodova > 50) ? printf("Polozio") : printf("Pao");

    return 0;
}
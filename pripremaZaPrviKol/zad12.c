//Poznati su sat, minut i sekund pocetka i kraja voznje autobusom(voznja pocinje i zavrsava se u jednom danu). Nacrtati algoritam koji odredjuje koliko
//sati, minuta i sekundi je trajala voznja.

#include <stdio.h>
#include <stdlib.h>

int main() {
    int h1, m1, s1, h2, m2, s2;

    printf("Unesite pocetno vrijeme:\n");
    scanf("%d %d %d", &h1, &m1, &s1);

    printf("Unesite ktajnje vrijeme:\n");
    scanf("%d %d %d", &h2, &m2, &s2);

    //Pretvaranje u sekunde
    int start = h1 * 3600 + m1 * 60 + s1;
    int end = h2 * 3600 + m2 * 60 + s2;

    int trajanje = end - start;

    //pretvaranje nazad u h/m/s
    int h = trajanje / 3600;
    trajanje %= 3600;

    int m = trajanje / 60;
    int s = trajanje % 60;

    return 0;
}
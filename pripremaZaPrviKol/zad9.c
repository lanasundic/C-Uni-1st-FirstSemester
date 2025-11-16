//Napisati program koji ucitava 6 realnih brojeva x1, y1, z1, x2, y2, z2 koji zadaju dva vektora u 3d prostoru:
//u = (x1, y1, z1) i v = (x2, y2, z2)
//Program treba da izracuna i odstampa skalarni proizvod u * v

//realni brojevi ---> DOUBLE!!

#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main() {
    double x1, y1, z1, x2, y2, z2;
    printf("Unesite x1, y1, z1:\n");
    scanf("%d %d %d", &x1, &y1, &z1);

    printf("Unesite x2, y2, z2:\n");
    scanf("%d %d %d", &x2, &y2, &z2);

    double skalarniProizvod = (x1*x2) + (y1*y2) + (z1*z2);
    printf("Skalarni proizvod je: %.2lf", skalarniProizvod);

    return 0;
}
//Suma cifara broja.

#include <stdio.h>
#include <stdlib.h>

int main() {
    int n;
    int suma = 0;

    printf("Unesite broj:\n");
    scanf("%d", &n);

    while(n > 0) {
        suma += n % 10;     //sumi dodamo posljednju cifru
        n /= 10;    //broju oduzmemo posljednju cifru
    }
    printf("Suma cifara je %d.\n", suma);

    return 0;
}
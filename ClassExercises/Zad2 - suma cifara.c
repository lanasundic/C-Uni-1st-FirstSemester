//Za dati broj izracunati sumu njegovih cifara

#include <stdio.h>

int main() {

    int suma = 0;
    int n;
    printf("Unesite broj: ");
    scanf("%d", &n);

    int t = n;

    while(n > 0) {
        int cifra = n % 10;
        suma += cifra;

        n = n / 10;     //odbacujemo posljednju cifru
    }
    printf("Suma cifara broja %d je %d", t, suma);

    return 0;
}
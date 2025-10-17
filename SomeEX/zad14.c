//Napisi funkciju koja nalazi zbir djelilaca nekog broja

#include <stdio.h>
#include <stdlib.h>

int zbirDjelilaca(int n) {
    int suma = 0;
    for(int i = 1; i <= n; i++) {
        if(n % i == 0) {       //ako je i djelilac tog broja
            suma += i;
        }
    }
    return suma;
}

int main() {
    int n;

    printf("Unesite broj:\n");
    scanf("%d", &n);

    int rez = zbirDjelilaca(n);
    printf("Suma djelilaca broja %d je %d", n, rez);

    return 0;
}
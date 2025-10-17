//Napisati program koji provjerava da li je broj Hemingov broj.
//To je broj koji je djeljiv samo sa 2, 3 ili 5

#include <stdio.h>
#include <stdlib.h>

int main() {
    int n;

    printf("Unesite broj:\n");
    scanf("%d", &n);

    while (n % 2 == 0) {    //Ako je broj djeljiv sa 2, dijeli se dok više nije djeljiv sa 2.
        n /= 2;     //da bi makli sve pojave broja 2 u nasem broju n
    }

    while (n % 3 == 0) {
        n /= 3;
    }

    while (n % 5 == 0) {
        n /= 5;
    }

    if (n == 1) {
        printf("Broj je Hemingov.\n");
    } else {
        printf("Broj nije Hemingov.\n");
    }

    return 0;
}
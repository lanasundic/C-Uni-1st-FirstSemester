//Da li je brj prost?

#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

int main() {
    int n;
    printf("Unesite broj:");
    scanf("%d", &n);

    int brojDjelilaca = 0;

    for(int i = 1; i <= n; i++) {
        if(n % i == 0) {
            brojDjelilaca++;

        }
    }
    if(brojDjelilaca > 2) {
        printf("Broj nije prost.");
    } else {
        printf("Broj je prost.");
    }

    return 0;
}
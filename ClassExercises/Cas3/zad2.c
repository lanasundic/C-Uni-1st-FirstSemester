//Napisi program koji stampa pravougaonik sa zvjezdicama

#include <stdio.h>
#include <stdlib.h>

int main() {

    int a, b;
    printf("Unesite stranicu a i stranicu b:\n");
    scanf("%d%d", &a, &b);

    for(int i = 0; i < b; i++) {
        for(int j = 0; j < a; j++) {
            printf("*");
        }
        printf("\n");
    }

    return 0;
}
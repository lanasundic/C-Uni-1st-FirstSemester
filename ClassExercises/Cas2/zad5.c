//5.Napisati program koji provjerava da li je unijeti broj Hemingov broj.
//Hemingov broj - prirodan broj ciji su svi prosti faktori samo 2, 3 i 5.

#include <stdio.h>
#include <stdlib.h>

int main() {
    int n;
    printf("Unesite broj:\n");
    scanf("%d", &n);

    while(n % 2 == 0) {
        n /= 2;          //sve dok je broj djeljiv sa 2, dijeli ga sa 2
    }

    while(n % 3 == 0) {
        n /= 3;
    }

    while(n % 5 == 0) {
        n /= 5;
    }

    if(n == 1) {
        printf("Broj je Hemingov.\n");
    } else {
        printf("Broj nije Hemingov.\n");
    }

    return 0;
    
}
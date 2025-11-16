//7.Napisati kod koji štampa zbir najveće i najmanje cifre broja n.

#include <stdio.h>
#include <stdlib.h>

int main() {
    int n;
    printf("Unesite broj:\n");
    scanf("%d", &n);

    int najveca = 0;
    int najmanja = 9;

    while(n != 0) {
        int posljednjaCif = n % 10;

        if(posljednjaCif > najveca) {
            najveca = posljednjaCif;
        }
        if(posljednjaCif < najmanja) {
            najmanja = posljednjaCif;
        }
        
        n /= 10;
    }

    int zbir = najveca + najmanja;
    printf("Zbir najvece i najmanje cifre unesenog broja je %d", zbir);

    return 0;
}
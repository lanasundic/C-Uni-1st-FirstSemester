/*
4.(domaći) Data su dva četvorocifrena broja A i B. Štampajte u rastućem poretku sve brojeve između A i B koji sadrže tačno tri iste cifre.
Na primjer, za A = 1900 i B = 2100 štampati:
1911, 1999, 2000, 2022
*/

#include <stdio.h>
#include <stdlib.h>

int main() {
    int a, b;
    scanf("%d %d", &a, &b);

    for(int i = a; i <= b; i++) {
        int d1 = n / 1000;
        int d2 = (n / 100) % 10;
        int d3 = (n / 100) % 10;
        int d4 = n % 10;

        int tacnoTri = 0;

        
    }
}
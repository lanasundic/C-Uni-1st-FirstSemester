//Dimenzije pravougaoika su 543 i 130. Koliko kvadrata stranice 65 je moguce izrezati iz tog pravougaonika?
/*
Koristimo formuli za broj kvadrata fiksne velicine: N = |a/stranaKvadrata|*|b/stranaKvadrata|
N je broj kvadrata koje je moguce izrezati.
*/

#include <stdio.h>
#include <stdlib.h>

int main() {
    int a, b, strKvadrata;
    a = 543;
    b = 130;
    strKvadrata = 65;

    int n = (a / strKvadrata) * (b / strKvadrata);
    printf("Broj kvadrata koji je moguce izrezati iz datog pravougaonika je %d", n);

    return 0;
}
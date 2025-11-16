//U kaficu mozete kupiti ili 3 kugle sladoleda ili 5 kugli sladoleda. Da li je moguce kupiti tacno N kugli sladoleda.
//Ulaz: unosi se jedan broj N(1 <= N >= 10^4)
//Izlaz: stampati YES ili NO

#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <math.h>

int main() {
    int n;
    printf("Unesite broj kugli sladoleda:\n");
    scanf("%d", &n);

    bool boolean = false;

    for(int i = 0; i <= n; i += 3) {    //ako je n=11 onda je i=0, 3, 6, 9      provjeravamo pakete od po 3
        if((n - i) % 5 == 0) {          //(n - i) je preostali broj kugli koje treba pokriti paketimaod po 5
            boolean = true;
            break;
        }
    }

    if(boolean) {
        printf("YES");
    } else {
        printf("NO");
    }

    return 0;
}
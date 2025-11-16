//Naci sve parove prijateljskih brojeva koji su manji od 3000
//Broj je prijateljski ako je x == sumaDjelilaca od y i y == sumaDjelilaca od x
//broj n se ne racuna kao da je djelilac broja n

#include <stdio.h>
#include <stdlib.h>

int main() {
    for(int br1 = 1; br1 < 3000; br1++) {
        for(int br2 = br1 + 1; br2 < 3000; br2++) {
            int sumaBr1Dj = 0;
            int sumaBr2Dj = 0;

            for(int i = 0; i < br1; i++) {
                if(br1 % i == 0) {
                    sumaBr1Dj += 1;
                }
            }

            for(int j = 0; j < br2; j++) {
                if(br2 % j == 0) {
                    sumaBr2Dj += 1;
                }
            }

            if(br1 == sumaBr2Dj && br2 == sumaBr1Dj) {
                printf("%d%d\n", br1, br2);
            }

        }
    }
    return 0;
}
/*Napisati program koji broji ocene unesene sa standardnog ulaza. Dozvoljene ocene su slova A, B, C, D, E, F
Program obrađuje sve unete ocene dok se ne unese kraj datoteke (EOF). */

#include <stdio.h>
#include <stdlib.h>

int main() {
    FILE *f;
    f = fopen("ocjene.txt", "r");
    int ukupno = 50;
    char linija[ukupno];

    int cntA = 0, cntB = 0, cntC = 0, cntD = 0, cntE = 0, cntF = 0;

    if (f != NULL) {
        while (fgets(linija, sizeof(linija), f) != NULL){
            printf("%s", linija);
            
            switch(linija[0]) {
                case 'A':
                cntA++;
                break;
                case 'B':
                cntB++;
                break;
                case 'C':
                cntC++;
                break;
                case 'D':
                cntD++;
                break;
                case 'E':
                cntE++;
                break;
                case 'F':
                cntF++;
                break;
            }
        }
    }
    else {
        printf("Error: Could not open file.\n");
    }

    printf("A: %d, B: %d, C: %d, D: %d, E: %d, F: %d", cntA, cntB, cntC, cntD, cntE, cntF);

    fclose(f);
    return 0;
    
}

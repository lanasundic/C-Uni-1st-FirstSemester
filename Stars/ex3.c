/*
3. Desni trougao:
   npr n=5
   *
   **
   ***
   ****
   *****
*/

#include <stdio.h>
#include <stdlib.h>

int main() {
    int n;
    printf("Unesite n:\n");
    scanf("%d", &n);

    for(int i = 1; i <= n; i++) {
        for(int j = 1; j <= i; j++) {    //j ide do i, npr kad je i=2, ovo j ce da stampa samo po 2 zvjezdice u redu
            printf("*");
        }
        printf("\n");
    }

    return 0;
}
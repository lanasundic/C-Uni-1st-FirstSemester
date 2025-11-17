/*
8. Prazan pravougaonik:
   npr. n=4, m=6
   ******
   *    *
   *    *
   ******
*/

#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, m;
    printf("Unesite dimenzije pravougaonika:\n");
    scanf("%d %d", &n, &m);

    for(int i = 0; i < n; i++) {
        for(int j = 0; j < m; j++) {
            if(j == 0 || j == m-1 || i == 0 || i == n-1) {
                printf("*");
            } else {
                printf(" ");
            }
        }
        printf("\n");
    }
    return 0;
}
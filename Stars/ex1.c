/*
1. Jednostavan pravougaonik:
   (dimenzija n x m)

   npr. za n=3, m=5:
   *****
   *****
   *****
*/

#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, m;
    printf("Uneesite dimenzije pravougaonika:\n");
    scanf("%d %d", &n, &m);

    for(int i = 1; i <= n; i++) {
        for(int j = 1; j <= m; j++) {
            printf("*");
        }
        printf("\n");
    }

    return 0;
}
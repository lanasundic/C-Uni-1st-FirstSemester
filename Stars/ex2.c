/*
2. Kvadrat:
   npr. n=4
   ****
   ****
   ****
   ****
*/

#include <stdio.h>
#include <stdlib.h>

int main() {
    int n;
    printf("Unesite velicinu stranice kvadrata:\n");
    scanf("%d", &n);

    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            printf("*");
        }
        printf("\n");
    }

    return 0;
}
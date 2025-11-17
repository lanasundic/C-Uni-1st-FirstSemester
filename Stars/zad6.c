/*
6. Obrnuta piramida:
   npr. n=5
    *********
     *******
      *****
       ***
        *
*/

#include <stdio.h>
#include <stdlib.h>

int main() {
    int n;
    printf("Unesite n:\n");
    scanf("%d", &n);

    for(int i = n; i > 0; i--) {

        for(int j = 0; j < n-i; j++) {
            printf(" ");
        }

        for(int j = 0; j < i*2-1; j++) {
            printf("*");
        }
        printf("\n");
    }

    return 0;
}
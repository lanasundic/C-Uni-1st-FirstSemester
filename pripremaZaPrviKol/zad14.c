//Ispisi sljedeci obrazac:
/*
3 3
###
..#
###

*/

#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, m;
    scanf("%d %d", &n, &m);

    for(int i = 0; i < n; i++) {

        //ako je prvi ili zadnji red
        if(i == 0 || i == n-1) {
            for(int j = 0; j < m; j++) {
                printf("#");
            }
        } else {
            for(int j = 0; j < m-1; j++) {
                printf(".");
            }
            printf("#");
        }
        printf("\n");
    }

    return 0;
}
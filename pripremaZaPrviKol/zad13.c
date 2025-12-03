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

    //Godnji red:
    for(int i = 0; i < m; i++) {
        printf("#");
    }
    printf("\n");

    //Srednji redovi
    for(int i = 0; i < n-2; i++) {          //od n oduzmemo broj redova
        for(int j = 0; j < m-1; j++) {      //
            printf(".");
        }

        printf("#\n");      //zadnji karakter u redu je #
    }

    //Donji red
    for(int i = 0; i < m; i++) {
        printf("#");
    }
    printf("\n");

    return 0;
}
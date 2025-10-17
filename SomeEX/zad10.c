//unosimo 10 br, ako se unese br -1 zaustaviti unos
//stampati zbir unesenih brojeva.

#include <stdio.h>
#include <stdlib.h>

int main() {
    int zbir = 0;
    int br;
    int cnt = 0;

    for(int i = 0; i < 10; i++) {
        scanf("%d", &br);

        if(br == -1) {
            break;
        } else {
            zbir += br;
        }
    }
    printf("Zbir unesenih brojeva je: %d", zbir);

    return 0;
}
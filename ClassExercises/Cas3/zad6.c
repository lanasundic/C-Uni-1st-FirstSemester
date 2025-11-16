//Stampaj sve djelioce nekog broja

#include <stdio.h>
#include <stdlib.h>

int main() {
    int n;
    printf("Unesite broj:\n");
    scanf("%d", &n);

    for(int i = 0; i <= n; i++) {
        if(i % 2 == 0) {
            printf("%d\n", i);
        }
    }
    return 0;
}
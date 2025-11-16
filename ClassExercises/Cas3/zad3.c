//Izracunaj i stampaj n-ti broj Fibonaccijevog niza. Svaki sledeci element niza jednak je zbiru prethodna dva.

#include <stdio.h>
#include <stdlib.h>

int main() {

    int n;
    printf("Koji broj u Fibbonacijevom nizu zelite da pronadjete?\n");
    scanf("%d", &n);

    int f1 = 0;
    int f2 = 1;
    int f3;

    if(n == 0) {
        printf("0\n");
        return 0;
    } else if(n == 1) {
        printf("1\n");
        return 0;
    }
    
    for(int i = 2; i <= n; i++) {
        f3 = f1 + f2;
        f1 = f2;
        f2 = f3;
    }

    printf("%d", f3);

    return 0;
}
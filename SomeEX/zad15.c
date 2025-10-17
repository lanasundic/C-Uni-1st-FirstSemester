//Napisati funkciju koja uznima srednju cifru broja, npr. 256 = 5, 3714 = 7, 25413 = 4.

#include <stdio.h>
#include <stdlib.h>

int brojCifara(int n) {
    int cnt = 0;

    while(n != 0) {
        cnt++;
        n /= 10;
    }
    return cnt;
}

int srednjaCifraBroja(int n) {
    int brCifara = brojCifara(n);

    for(int i = 0; i < brCifara/2; i++) {
        n /= 10;    //189373 ---> 189
    }
    return n % 10;      //9
}

int main() {
    int n;

    printf("Unesite broj:\n");
    scanf("%d", &n);

    int original = n;

    int rez = srednjaCifraBroja(n);
    printf("Srednja cifra broja %d je %d", original, rez);

    return 0;
}
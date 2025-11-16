//Ucitava 2 jednocifrena broja k i n, k < n i pokazuje sve dvocifrene brojeve koji se mogu kreirati sa ciframa iz segmenta [k, n]

#include <stdio.h>

int main() {
    int k, n;

    printf("Unesite dva jednocifrena broja k i n (k < n): ");
    int r = scanf("%d %d", &k, &n);

    if(r != 2) {
        printf("Greska pri ucitavanju. \n");
        return 1;
    }
    if(k >= n) {
        printf("Pogresan unos: potrebno je da vazi k < n.\n");
        return 1;
    }

    
}
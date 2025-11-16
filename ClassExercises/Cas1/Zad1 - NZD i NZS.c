//Napisi progra koji izracunava NZS i NZD (a i b) pomocu euklidovog algoritma.
//Osnovna ideja je da: NZD(a, b) = NZD(b, a % b)
//To znaci da ako podijelimo a sa b i dobijemo ostatak r = a % b, onda NZD od a i b je isti kao NZD od b i r
//
//Ovaj proces se pojavlja sve dok ostatak r ne postane 0 i onda je NZD = b.

#include <stdio.h>

int main() {
    int a;
    int b;

    printf("Unesite 2 broja: ");
    scanf("%d %d", &a, &b);


    int t1 = a;
    int t2 = b;

    while(b != 0) {
        int r = a % b;
        a = b;
        b = r;
    }
    int nzd = a;
    int nzs = t1 * t2 / nzd;

    printf("%d%d", nzd, nzs);

    return 0;
}
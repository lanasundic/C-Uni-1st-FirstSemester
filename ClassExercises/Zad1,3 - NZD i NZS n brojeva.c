//Napisi program koji izracunava NZS i NZD n brojeva.
//Ako imamo brojeve a1, a2, a3, ..., an onda vazi: NZD(a1, a2, ... ,an) = NZD(...NZD(NZD(a1, a2), a3)..., an)
//Dakle: prvo izracunamo NZD prvog i drugog broja,
//       zatim taj rezultat koristimo sa trecim,
//       pa sa cetvrtim, itd. Sve dok ne prodjemo kroz svih n brojeva
//Isto vazi i za NZS

#include <stdio.h>

int nzd2(int a, int b) {    //f-ja za NZD dva broja
    while(b != 0) {
        int r = a % b;
        a = b;
        b = r;
    }
    return a;
}
int nzs2(int a, int b) {    //f-ja za NZS dva broja
    return (a * b) / nzd2(a, b);
}

int main() {
    int n;
    printf("Koliko brojeva zelite da unesete?");
    scanf("%d", &n);

    if(n < 2) {
        printf("Morate unijeti bar 2 broja!");
        return 0;
    }

    int brojevi[100];

    printf("Unesite %d brojeva", n);
    for(int i = 0; i < n; i++) {
        scanf("%d", &brojevi[i]);
    }

    int nzd = brojevi[0];   //nzd je prvi broj koji je korisnik unio
    int nzs = brojevi[0];   //nzs je prvi broj koji je korisnik unio

    //racunamo NZD i NZS redom
    for(int i = 1; i < n; i++) {
        nzd = nzd2(nzd, brojevi[i]);    //trazimo nzd od (prvi broj koji je korisnik unio, drugog broja u nizu)
        nzs = nzs2(nzs, brojevi[i]);    //i onda trazimo nzd od (nzd-a prva dva broja koji smo u prethodnom koraku izracunali, treceg broja u nizu)
    }

    printf("NZD svih brojeva = %d\n", nzd);
    printf("NZS svih brojeva = %d\n", nzs);

    return 0;
}
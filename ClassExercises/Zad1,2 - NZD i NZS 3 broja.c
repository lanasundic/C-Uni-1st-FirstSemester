// Napisi program koji izracunava NZS i NZD 3 broja (a, b i c)
//Za tri broja bice: NZD(a, b, c) = NZD(NZD(a, b)c). Dva puta primijenimo algoritam
//Dakle, prvo pronadjemo NZD izmedju a i b, a zatim taj rezultat koristimo da pronadjemo NZD sa trecim brojem(c).

#include <stdio.h>

int nzd2(int a, int b) {
    while(b != 0) {
        int r = a % b;
        a = b;
        b = r;
    }
    return a;
}
int nzs2(int a, int b) {
    return (a * b) / nzd2(a, b);
}

int main() {
    int a, b, c;

    printf("Unesite tri broja: ");
    scanf("%d %d %d", &a, &b, &c);

    int nzd_ab = nzd2(a, b);    //NZD prva dva broja
    int nzd_abc = nzd2(nzd_ab, c);  //NZD ta dva i treceg

    int nzs_ab = nzs2(a, b);
    int nzs_abc = nzs2(nzd_ab, c);

    printf("NZD(%d, %d, %d) = %d\n", a, b, c, nzd_abc);
    printf("NZS(%d, %d, %d) je %d\n", a, b, c, nzs_abc);

    return 0;
}
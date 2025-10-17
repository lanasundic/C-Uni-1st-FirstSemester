/* Napisati program koji provjerava koji je sjutrasnji datum.
Unose se dan, mjesec i godina i stampa se dan, mjesec i godina sjutrasnjeg datuma.
*/

#include <stdlib.h>
#include <stdio.h>

int main() {
    int d, m, g;

    printf("Unesite dan, mjesec i godinu.");
    scanf("%d %d %d", &d, &m, &g);

    int brojDanauMjesecu;

    if(m == 4 || m == 6 || m == 9 || m == 11) {
        brojDanauMjesecu = 30;
    } else if(m == 2) {
        brojDanauMjesecu = (g % 400 == 0 || (g % 4 == 0 && g % 100 != 0)) ? 29 : 28;
    } else {
        brojDanauMjesecu = 31;
    }

    if(d == brojDanauMjesecu) {     //ako je posljednji dan u mjesecu
        d = 1;
        m += 1;
    } else {
        d += 1;
    }

    if(m == 13) {
        g += 1;
        m = 1;
    }

    printf("Sjutrasnji datum je %d.%d.%d.\n", d, m, g);

    return 0;
}
//Napisi program koji odredjuje i prikazuje datum za sljedeci dan.
//Korisnik unosi dan, mjesec i godinu, a program treba da ispise dan, mjesec i godinu sjutrasnjeg datuma.

#include <stdio.h>
#include <stdlib.h>

int main() {
    int d, m, g;
    printf("Unesite dan, mjesec i godinu:\n");
    scanf("%d %d %d", &d, &m, &g);

    int brojDanauMjesecu;

    if(m == 4 || m == 6 || m == 9 || m == 11) {
        brojDanauMjesecu = 30;
    } else if(m == 2) {
        brojDanauMjesecu = (g % 400 == 0 || (g % 4 == 0 && g % 100 != 0)) ? 29 : 28;   
    } else {
        brojDanauMjesecu = 31;
    }

    if(d == brojDanauMjesecu) {
        d = 1;
        m += 1;
    } else {
        d += 1;
    }

    if(m == 13) {
        m = 1;
        g += 1;
    }

    printf("Sjutrasnji datum je: %d.%d.%d.", d, m, g);

    return 0;
}
//5.Napisati kod koji sa standardnog ulaza učitava n trojki pozitivnih cijelih brojeva (a, b, c) 
//i vraća površinu najvećeg trougla sa stranicama a, b i c.

#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main() {
    int n;
    printf("Koliko trojki stranica zeliete da unesete?\n");
    scanf("%d", &n);

    int najvecaPovrsina = 0;

    int a, b, c;
    for(int i = 1; i <= n; i++) {
        scanf("%d %d %d", &a, &b, &c);

        int s = (a + b + c) / 2;
        int p = sqrt(s*(s - a) * (s - b) * (s - c));

        if(p > najvecaPovrsina) {
            najvecaPovrsina = p;
        }
    }

    printf("Najveca povrsina je %d", najvecaPovrsina);

    return 0;
}
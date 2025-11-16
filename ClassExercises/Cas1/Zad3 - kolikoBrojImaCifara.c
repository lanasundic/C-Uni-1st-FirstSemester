//Napisi program koji izracunava koliko broj ima cifara

#include <stdio.h>

int main() {
    int n;
    printf("Unesite broj: ");
    scanf("%d", &n);

    int t = n;
    int cnt = 0;

    if(n == 0) {
        cnt = 1;    //broj 0 ima jednu cifru
    } else {
        if (n < 0) {
            n = -n;     //uzmi apsolutnu vrijednost ako je negativan
        }

        while(n > 0) {
            n = n / 10; //maknemo posljednju cifru
            cnt++;
        }
    }

    printf("Broj %d ima %d cifara\n", t, cnt);

    return 0;
}
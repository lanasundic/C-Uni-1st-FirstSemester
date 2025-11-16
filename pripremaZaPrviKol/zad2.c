/*
2.Petar je posmatrao fudbalsku utakmicu i na papiru zapisivao rezultat sa semafora nakon svakog gola. Npr. mogući zapis je: 1:0, 1:1, 1:2, 2:2, 2:3.
Zatim je Petar sabrao sve zapisane brojeve: 1+0+1+1+1+2+2+2+2+3=15. Na osnovu datog zbira, napišite program koji određuje koliko je golova bilo na utakmici.
Ulaz: U jednom redu dat je cio broj N – Petrov zbir (1 ≤ N ≤ 1000).
Izlaz: Štampati jedan cio broj – broj golova.
*/

#include <stdio.h>
#include <stdlib.h>

int main() {
    int zbirGolova;
    printf("Unesite zbir golova:");   
    scanf("%d", &zbirGolova);
    
    if(zbirGolova < 1 || zbirGolova > 1000) {
        printf("E ne moze, treba ono od 1 do 1000");
        return 1;
    }

    int i = 1;
    while(zbirGolova > 0) {
        zbirGolova -= i;
        i++;
    }
    printf("%d", i-1);

    return 0;

}
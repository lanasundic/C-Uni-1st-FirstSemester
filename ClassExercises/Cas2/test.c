//3.Napisati program koji računa prosječnu ocjenu n studenata. Program treba da 
//unese n ocjena (cjelobrojnih vrijednosti), izračuna ukupan zbir i prosjek ocjena, a zatim prikaže prosječnu vrijednost kao realan broj.

#include <stdio.h>
#include <stdlib.h>

int main() {
    int n;
    printf("Koliko ocjena studenata zelite da unesete?");
    scanf("%d", &n);

    printf("Unesite ocjene:\n");
    for(int i = 0; i < n; i++) {
        scanf("%d", &ocjena);
        zbir += ocjena;
    }

    
    
}
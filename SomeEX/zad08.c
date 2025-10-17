/*Napisati program koji na osnovu unetog broja x ispisuje različite rezultate u zavisnosti od vrednosti broja. Konkretno:

Ako je uneti broj jednak 1, program ispisuje x + 1.
Ako je uneti broj jednak 2, program ispisuje x + 3.
Ako je uneti broj jednak 5, program ispisuje x (nepromenjeno).
Za sve ostale vrednosti, program ispisuje tekst "Ostali".
*/

#include <stdio.h>
#include <stdlib.h>

int main() {
    int x;
    printf("Unesite broj:\n");
    scanf("%d", &x);

    if(x == 1) {
        printf("%d", x + 1);
    } 
    else if(x == 2) {
        printf("%d", x + 3);
    } 
    else if(x == 5) {
        printf("%d", x);
    } 
    else {
        printf("Ostali.");
    }

    return 0;
}
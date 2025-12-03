//Napisi f-ju double stepen(double a, int n) koja racuna a^n (n moze biti i negativan).
double stepen(double a, int n) {
    if(n >= 0) {
        int cnt = n;     //brojac
        double rezultat = 1

        while(cnt != 0) {    //brojac
            rezultat *= a;
            cnt -= 1;
        }
        return rezultat;

    } else {
        int cnt = -1 * n;
        double rezultat = 1;

        while(cnt != 0) {
            rezultat *= a;
            cnt -= 1;
        }
        return 1/rezultat;      //vracamo reciprocnu vrijednost
    }
}

//Napisi f-ju int zbirKvadrata(int n) koja vraca 1^2 + 2^2 + ... + n^2.
int zbirKvadrata(int n) {
    int zbir = 0;

    for(int i = 1; i < n; i++) {
        zbir += i*i
    }

    return zbir;
}

//


int main() {


    return 0
}
#include <stdio.h>
int main(void) {
    int n;
    int cifre = 0;
    printf("Inserisci un numero: ");
    scanf("%d", &n);
    do {
        n = n / 10;
        cifre = cifre + 1;
    } while (n > 0);
    printf("Numero di cifre: %d", cifre);
    return 0;
}
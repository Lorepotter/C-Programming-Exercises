#include <stdio.h>
#define DIM 10
int main(void) {
    int cifre[DIM] = {0};
    int resto, n, i;
    printf("Inserisci un numero intero positivo: ");
    scanf("%d", &n);
    if (n < 0) {
        printf("Errore: inserisci un numero positivo.\n");
        return 1;
    }
    do {
        resto = n % 10;
        cifre[resto]++;
        n = n / 10;
    } while (n > 0);
    printf("\nFrequenza delle cifre:\n");
    for (i = 0; i < DIM; i++) {
        printf("Cifra %d: %d occorrenze\n", i, cifre[i]);
    }
    return 0;
}

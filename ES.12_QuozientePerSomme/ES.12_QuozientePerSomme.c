#include <stdio.h>
int main(void) {
    int n1, n2, fine = 1;
    int quoz, somma;
    do {
        printf("Inserisci il dividendo (numero intero positivo): ");
        scanf("%d", &n1);
        printf("Inserisci il divisore (numero intero positivo): ");
        scanf("%d", &n2);
        printf("Inserire 0 per terminare inserimento: ");
        scanf("%d", &fine);
    } while (fine != 0);
    somma = n2;
    quoz = 0;
    while (somma <= n1) {
        somma = somma + n2;
        quoz = quoz + 1;
    }
    printf("Il quoziente intero della divisione %d / %d e': %d", n1, n2, quoz);
    return 0;
}

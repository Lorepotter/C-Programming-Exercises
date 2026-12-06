#include <stdio.h>
#include <string.h>
#define DIMR 50
#define DIMC 30
int inserisci_fine(char (*parole)[DIMC], int n, const char parola_vietata_1[], const char parola_vietata_2[], const char parola_vietata_3[]) {
    char parola_nuova[DIMC];
    printf("Inserisci un cognome (digita \"fine\" per terminare): ");
    scanf("%29s", parola_nuova);
    if (strcmp(parola_nuova, parola_vietata_1) == 0 || strcmp(parola_nuova, parola_vietata_2) == 0 || strcmp(parola_nuova, parola_vietata_3) == 0)
        return n;
    strcpy(parole[n], parola_nuova);
    return n + 1;
}
int cancella(char (*parole)[DIMC], int n, const char parola_cancellare[]) {
    int i, j;
    for (i = 0; i < n; i++) {
        if (strcmp(parole[i], parola_cancellare) == 0)
            break;
    }
    if (i == n) {
        printf("\nIl cognome \"%s\" non e' presente nell'elenco.\n", parola_cancellare);
        return n;
    }
    for (j = i; j < n - 1; j++) {
        strcpy(parole[j], parole[j + 1]);
    }
    n--;
    printf("\nIl cognome \"%s\" e' stato eliminato.\n", parola_cancellare);
    return n;
}
void stampa(const char (*parole)[DIMC], int n) {
    int i;
    printf("\nELENCO DEI COGNOMI\n");
    printf("------------------\n");
    if (n == 0) {
        printf("L'elenco e' vuoto.\n");
        return;
    }
    for (i = 0; i < n; i++) {
        printf("%2d. %s\n", i + 1, parole[i]);
    }
}
int main(void) {
    char cognomi[DIMR][DIMC];
    char parola_acquisita[DIMC];
    int n = 0, precedente;
    printf("INSERIMENTO COGNOMI\n");
    printf("-------------------\n");
    do {
        precedente = n;
        n = inserisci_fine(cognomi, n, "fine", "Fine", "FINE");
    } while (n < DIMR && n != precedente);
    printf("\nNumero di cognomi inseriti: %d\n", n);
    stampa(cognomi, n);
    if (n > 0) {
        printf("\nInserisci il cognome da eliminare: ");
        scanf("%29s", parola_acquisita);
        n = cancella(cognomi, n, parola_acquisita);
        stampa(cognomi, n);
    }
    return 0;
}



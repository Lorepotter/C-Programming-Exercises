#include <stdio.h>
#include <string.h>
#define DIMR 50
#define DIMC 30
int inserisci_fine(char (*parole)[DIMC], int n, const char parola_vietata_1[], const char parola_vietata_2[], const char parola_vietata_3[]) {
    char parola_nuova[DIMC];
    printf("Inserisci un cognome (digita \"fine\" per terminare): ");
    if (scanf("%29s", parola_nuova) != 1)
        return n;
    if (strcmp(parola_nuova, parola_vietata_1) == 0 || strcmp(parola_nuova, parola_vietata_2) == 0 || strcmp(parola_nuova, parola_vietata_3) == 0)
        return n;
    strcpy(parole[n], parola_nuova);
    return n + 1;
}
void stampa(const char (*parole)[DIMC], int n) {
    int i;
    printf("\nELENCO DEI COGNOMI INSERITI\n");
    printf("---------------------------\n");
    for (i = 0; i < n; i++) {
        printf("%2d. %s\n", i + 1, parole[i]);
    }
}
int main(void) {
    char cognomi[DIMR][DIMC];
    int n = 0, precedente;
    printf("INSERIMENTO COGNOMI\n");
    printf("-------------------\n");
    do {
        precedente = n;
        n = inserisci_fine(cognomi, n, "fine", "FINE", "Fine");
    } while (n < DIMR && n != precedente);
    printf("\nNumero di cognomi inseriti: %d\n", n);
    stampa(cognomi, n);
    return 0;
}


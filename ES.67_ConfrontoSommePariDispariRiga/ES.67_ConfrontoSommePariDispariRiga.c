#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define DIMR 5
#define DIMC 10

void somma_pari_dispari(int m[], int n, int *somma_pari, int *somma_dispari) {
    int i, pari = 0, dispari = 0;
    for (i = 0; i < n; i++) {
        if (m[i] % 2 == 0) {
            pari = pari + m[i];
        } else {
            dispari = dispari + m[i];
        }
    }
    *somma_pari = pari;
    *somma_dispari = dispari;
}

int main(void) {
    int tab[DIMR][DIMC];
    int i, j, somma_pari, somma_dispari;
    srand(time(NULL));
    printf("MATRICE GENERATA (%d RIGHE x %d COLONNE):\n\n", DIMR, DIMC);
    for (i = 0; i < DIMR; i++) {
        for (j = 0; j < DIMC; j++) {
            tab[i][j] = (rand() % 61) + 20;
            printf("%4d", tab[i][j]);
        }
        printf("\n");
    }
    printf("\nCONFRONTO SOMME DEI NUMERI PARI E DISPARI DI OGNI RIGA: \n");
    for (i = 0; i < DIMR; i++) {
        somma_pari_dispari(tab[i], DIMC, &somma_pari, &somma_dispari);
        printf("\nRiga %d:\n", i);
        printf("Somma dei numeri pari:    %5d\n", somma_pari);
        printf("Somma dei numeri dispari: %5d\n", somma_dispari);
        if (somma_pari > somma_dispari) {
            printf("La somma dei numeri pari e' maggiore.\n");
        } else if (somma_dispari > somma_pari) {
            printf("La somma dei numeri dispari e' maggiore.\n");
        } else {
            printf("Le due somme sono uguali.\n");
        }
    }
    return 0;
}

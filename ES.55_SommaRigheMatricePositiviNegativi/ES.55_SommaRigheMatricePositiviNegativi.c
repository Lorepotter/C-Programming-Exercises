#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define DIMR 10
#define DIMC 12
int somma_pos(const int *vet, int n) {
    int i, somma = 0;
    for (i = 0; i < n; i++) {
        if (vet[i] > 0)
            somma += vet[i];
    }
    return somma;
}
int somma_neg(const int *vet, int n) {
    int i, somma = 0;
    for (i = 0; i < n; i++) {
        if (vet[i] < 0)
            somma += vet[i];
    }
    return somma;
}
int main(void) {
    int mat[DIMR][DIMC];
    int i, j;
    srand(time(NULL));
    printf("GENERAZIONE DELLA MATRICE CASUALE\n");
    printf("---------------------------------\n");
    for (i = 0; i < DIMR; i++) {
        for (j = 0; j < DIMC; j++) {
            mat[i][j] = (rand() % 101) - 50;
            printf("%4d", mat[i][j]);
        }
        printf("\n");
    }
    printf("\nSOMMA DEI VALORI POSITIVI E NEGATIVI PER RIGA\n");
    printf("--------------------------------------------\n");
    for (i = 0; i < DIMR; i++) {
        printf("Riga %2d | Somma positivi: %5d | Somma negativi: %5d\n",
               i + 1, somma_pos(mat[i], DIMC), somma_neg(mat[i], DIMC));
    }
    return 0;
}

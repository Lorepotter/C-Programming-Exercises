#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define DIMR 10
#define DIMC 12
int somma(const int *vet, int n) {
    int i, totale = 0;
    for (i = 0; i < n; i++) {
        totale += vet[i];
    }
    return totale;
}
int main(void) {
    int mat[DIMR][DIMC];
    int i, j;
    srand(time(NULL));
    printf("GENERAZIONE DI UNA MATRICE CASUALE\n");
    printf("----------------------------------\n");
    for (i = 0; i < DIMR; i++) {
        for (j = 0; j < DIMC; j++) {
            mat[i][j] = (rand() % 101) - 50;
            printf("%4d", mat[i][j]);
        }
        printf("\n");
    }
    printf("\nSOMMA DEGLI ELEMENTI DI OGNI RIGA\n");
    printf("--------------------------------\n");
    for (i = 0; i < DIMR; i++) {
        printf("Somma della riga %2d: %d\n",
               i + 1, somma(mat[i], DIMC));
    }
    return 0;
}

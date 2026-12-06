#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define DIMR 5
#define DIMC 12
int main(void) {
    int mat[DIMR][DIMC];
    int i, j, somma;
    srand(time(NULL));
    printf("Matrice generata (%d righe x %d colonne):\n\n", DIMR, DIMC);
    for (i = 0; i < DIMR; i++) {
        for (j = 0; j < DIMC; j++) {
            mat[i][j] = (rand() % 81) - 40;
            printf("%4d", mat[i][j]);
        }
        printf("\n");
    }
    printf("\nSomma degli elementi di ciascuna riga:\n");
    for (i = 0; i < DIMR; i++) {
        somma = 0;
        for (j = 0; j < DIMC; j++) {
            somma += mat[i][j];
        }
        printf("Somma della riga %d: %d\n", i + 1, somma);
    }
    return 0;
}

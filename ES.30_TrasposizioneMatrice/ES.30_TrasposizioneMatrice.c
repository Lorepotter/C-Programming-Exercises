#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define DIMR 5
#define DIMC 9
int main(void) {
    int mat[DIMR][DIMC];
    int i, j;
    srand(time(NULL));
    printf("Matrice originale (%d righe x %d colonne):\n\n", DIMR, DIMC);
    for (i = 0; i < DIMR; i++) {
        for (j = 0; j < DIMC; j++) {
            mat[i][j] = (rand() % 6) + 3;
            printf("%d\t", mat[i][j]);
        }
        printf("\n");
    }
    printf("\nMatrice trasposta (%d righe x %d colonne):\n\n", DIMC, DIMR);
    for (i = 0; i < DIMC; i++) {
        for (j = 0; j < DIMR; j++) {
            printf("%d\t", mat[j][i]);
        }
        printf("\n");
    }
    return 0;
}

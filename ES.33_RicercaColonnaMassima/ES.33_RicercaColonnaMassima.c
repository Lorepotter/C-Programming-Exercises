#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define DIMR 3
#define DIMC 5
int main(void) {
    int mat[DIMR][DIMC];
    int i, j, pos_per_colonna;
    int max_per_colonna = -1, best_colonna = 0;
    srand(time(NULL));
    printf("Matrice generata (%d righe x %d colonne):\n\n", DIMR, DIMC);
    for (i = 0; i < DIMR; i++) {
        for (j = 0; j < DIMC; j++) {
            mat[i][j] = (rand() % 121) - 60;
            printf("%4d", mat[i][j]);
        }
        printf("\n");
    }
    for (i = 0; i < DIMC; i++) {
        pos_per_colonna = 0;
        for (j = 0; j < DIMR; j++) {
            if (mat[j][i] > 0)
                pos_per_colonna++;
        }
        if (pos_per_colonna > max_per_colonna) {
            max_per_colonna = pos_per_colonna;
            best_colonna = i;
        }
    }
    printf("\nLa colonna con il maggior numero di valori positivi e' la %d.", best_colonna + 1);
    printf("\nNumero di valori positivi: %d su %d", max_per_colonna, DIMR);
    printf("\n\nElementi della colonna individuata:\n");
    for (i = 0; i < DIMR; i++) {
        printf("%d\n", mat[i][best_colonna]);
    }
    return 0;
}

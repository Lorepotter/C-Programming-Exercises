#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define DIMR 5
#define DIMC 12
int main(void) {
    int mat[DIMR][DIMC];
    int i, j, somma, num;
    float media;
    srand(time(NULL));
    printf("Matrice generata (%d righe x %d colonne):\n\n", DIMR, DIMC);
    for (i = 0; i < DIMR; i++) {
        for (j = 0; j < DIMC; j++) {
            mat[i][j] = (rand() % 101) - 20;
            printf("%4d", mat[i][j]);
        }
        printf("\n");
    }
    printf("\nMedia dei valori positivi per ciascuna colonna:\n");
    for (i = 0; i < DIMC; i++) {
        somma = 0;
        num = 0;
        for (j = 0; j < DIMR; j++) {
            if (mat[j][i] > 0) {
                somma += mat[j][i];
                num++;
            }
        }
       media = (float)somma / num;
       printf("Colonna %d: %.2f (%d valori positivi)\n", i + 1, media, num);
           }
    return 0;
}



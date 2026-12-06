#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define DIMR 10
#define DIMC 5
int main(void) {
    int mat[DIMR][DIMC];
    int i, j, base10;
    srand(time(NULL));
    printf("Matrice binaria (%d righe x %d colonne):\n\n", DIMR, DIMC);
    for (i = 0; i < DIMR; i++) {
        for (j = 0; j < DIMC; j++) {
            mat[i][j] = rand() % 2;
            printf("%d ", mat[i][j]);
        }
        printf("\n");
    }
    printf("\nConversione delle righe in decimale:\n");
    for (i = 0; i < DIMR; i++) {
        base10 = 0;
        for (j = 0; j < DIMC; j++) {
            base10 += mat[i][j] * (1 << (DIMC - j - 1));
        }
        printf("Riga %d: ", i + 1);
        for (j = 0; j < DIMC; j++) {
            printf("%d", mat[i][j]);
        }
        printf(" (binario) = %d (decimale)\n", base10);
    }
    return 0;
}

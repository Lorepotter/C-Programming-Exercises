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
    printf("\nConversione delle righe da binario a decimale:\n");
    for (i = 0; i < DIMR; i++) {
        base10 = 0;
        for (j = 0; j < DIMC; j++) {
            base10 = base10 * 2 + mat[i][j];
        }
        printf("Riga %d: ", i + 1);
        for (j = 0; j < DIMC; j++) {
            printf("%d", mat[i][j]);
        }
        printf(" (binario) = %d (decimale)\n", base10);
    }
    return 0;
}

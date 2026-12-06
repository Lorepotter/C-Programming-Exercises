#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define DIM 5
#define DIMR 4
#define DIMC 5
int main(void) {
    int mat[DIMR][DIMC];
    int v_colonna[DIM];
    int i, j, prod;
    srand(time(NULL));
    printf("Matrice generata (%d righe x %d colonne):\n\n", DIMR, DIMC);
    for (i = 0; i < DIMR; i++) {
        for (j = 0; j < DIMC; j++) {
            mat[i][j] = (rand() % 11) - 9;
            printf("%4d", mat[i][j]);
        }
        printf("\n");
    }
    printf("\nInserisci gli elementi del vettore (%d valori):\n", DIM);
    for (i = 0; i < DIM; i++) {
        printf("Elemento %d: ", i + 1);
        scanf("%d", &v_colonna[i]);
    }
    printf("\nVettore inserito:\n");
    for (i = 0; i < DIM; i++) {
        printf("%d ", v_colonna[i]);
    }
    printf("\n\nProdotto scalare tra ogni riga della matrice e il vettore:\n");
    for (i = 0; i < DIMR; i++) {
        prod = 0;
        for (j = 0; j < DIMC; j++) {
            prod += mat[i][j] * v_colonna[j];
        }
        printf("Riga %d: %d\n", i + 1, prod);
    }
    return 0;
}

#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define DIMR 10
#define DIMC 20
int calc_max(const int m[][DIMC], int n) {
    int i, j, max;
    max = m[0][0];
    for (i = 0; i < n; i++) {
        for (j = 0; j < DIMC; j++) {
            if (m[i][j] > max)
                max = m[i][j];
        }
    }
    return max;
}
void inizializza_mat(int (*m)[DIMC], int n, int min, int max) {
    int i, j;
    for (i = 0; i < n; i++) {
        for (j = 0; j < DIMC; j++) {
            m[i][j] = (rand() % (max - min + 1)) + min;
        }
    }
}
void stampa_mat(const int (*m)[DIMC], int n) {
    int i, j;
    for (i = 0; i < n; i++) {
        for (j = 0; j < DIMC; j++) {
            printf("%4d", m[i][j]);
        }
        printf("\n");
    }
}
int main(void) {
    int mat[DIMR][DIMC];
    srand(time(NULL));
    printf("GENERAZIONE DI UNA MATRICE CASUALE\n");
    printf("----------------------------------\n");
    inizializza_mat(mat, DIMR, 10, 100);
    printf("\nElementi della matrice (%d x %d):\n\n", DIMR, DIMC);
    stampa_mat(mat, DIMR);
    printf("\nIl valore massimo della matrice e': %d\n",
           calc_max(mat, DIMR));
    return 0;
}

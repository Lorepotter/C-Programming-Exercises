#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define DIMR 10
#define DIMC 2
#define NUM 0
#define DEN 1

int mcd(int a, int b);

int main(void) {
    int mat[DIMR][DIMC];
    int r, divisore;

    srand(time(NULL));

    printf("========================================\n");
    printf("       GENERAZIONE E RIDUZIONE FRAZIONI\n");
    printf("========================================\n");

    printf("\nFrazioni generate e ridotte ai minimi termini:\n");

    for (r = 0; r < DIMR; r++) {

        mat[r][NUM] = (rand() % 91) + 10;
        mat[r][DEN] = mat[r][NUM] + rand() % (101 - mat[r][NUM]);

        divisore = mcd(mat[r][NUM], mat[r][DEN]);

        printf("\nFrazione %2d\n", r + 1);
        printf("  Frazione originale: %d/%d\n",
               mat[r][NUM], mat[r][DEN]);

        printf("  Massimo comune divisore: %d\n", divisore);

        printf("  Frazione ridotta: %d/%d\n",
               mat[r][NUM] / divisore,
               mat[r][DEN] / divisore);
    }

    printf("\n========================================\n");
    printf("          ELABORAZIONE COMPLETATA\n");
    printf("========================================\n");

    return 0;
}

int mcd(int a, int b) {
    while (a != b) {
        if (a > b)
            a = a - b;
        else
            b = b - a;
    }

    return a;
}

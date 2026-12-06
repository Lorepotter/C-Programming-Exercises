#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define DIM 10
int main(void) {
    int vet[DIM], i, max, pos_max;
    srand(time(NULL));
    printf("Vettore generato:\n");
    for (i = 0; i < DIM; i++) {
        vet[i] = (rand() % 101) - 50;
        printf("%d \n ", vet[i]);
    }
    max = vet[0];
    pos_max = 0;
    for (i = 1; i < DIM; i++) {
        if (vet[i] > max) {
            max = vet[i];
            pos_max = i;
        }
    }
    printf("\n\nIl valore massimo e': %d", max);
    printf("\nSi trova nella posizione %d del vettore (indice %d).\n", pos_max + 1, pos_max);
    return 0;
}



#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define DIM 10
int calc_max(const int v[], int n) {
    int i, max;
    max = v[0];
    for (i = 1; i < n; i++) {
        if (v[i] > max)
            max = v[i];
    }
    return max;
}
void inizializza_vet(int *v, int n, int min, int max) {
    int i;
    for (i = 0; i < n; i++) {
        v[i] = (rand() % (max - min + 1)) + min;
    }
}
void stampa_vet(const int *v, int n) {
    int i;
    for (i = 0; i < n; i++) {
        printf("%d", v[i]);
        if (i < n - 1)
            printf(" | ");
    }
    printf("\n");
}
int main(void) {
    int vet[DIM];
    srand(time(NULL));
    printf("GENERAZIONE DI UN VETTORE CASUALE\n");
    printf("----------------------------------\n");
    inizializza_vet(vet, DIM, 10, 100);
    printf("Elementi del vettore:\n");
    stampa_vet(vet, DIM);
    printf("\nIl valore massimo del vettore e': %d\n", calc_max(vet, DIM));
    return 0;
}

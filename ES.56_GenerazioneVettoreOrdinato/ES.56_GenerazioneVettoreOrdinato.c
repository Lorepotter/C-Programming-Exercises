#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define DIM 10
int cerca(const float *vet, int n, float num) {
    int i;
    for (i = 0; i < n; i++) {
        if (vet[i] == num)
            return i;
    }
    return -1;
}
int inserisci(float *vet, int n, float nuovo) {
    int i, j;
    for (i = 0; i < n && vet[i] < nuovo; i++);
    for (j = n; j > i; j--) {
        vet[j] = vet[j - 1];
    }
    vet[i] = nuovo;
    return n + 1;
}
void stampa(const float *vet, int n) {
    int i;
    for (i = 0; i < n; i++) {
        printf("%.2f", vet[i]);
        if (i < n - 1)
            printf(" | ");
    }
    printf("\n");
}
int main(void) {
    float vet[DIM];
    float nuovo;
    int n = 0;
    srand(time(NULL));
    printf("GENERAZIONE DI UN VETTORE ORDINATO\n");
    printf("----------------------------------\n");
    printf("Inserimento di %d numeri reali distinti...\n", DIM);
    while (n < DIM) {
        nuovo = (rand() % 1001) / 10.0f;
        if (cerca(vet, n, nuovo) == -1) {
            n = inserisci(vet, n, nuovo);
        }
    }
    printf("\nVettore ordinato in senso crescente:\n");
    stampa(vet, n);
    return 0;
}

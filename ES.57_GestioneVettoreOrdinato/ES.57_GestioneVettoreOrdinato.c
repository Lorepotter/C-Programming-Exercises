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
int cancella(float *vet, int n, float num) {
    int i, pos;
    pos = cerca(vet, n, num);
    if (pos >= 0) {
        for (i = pos; i < n - 1; i++) {
            vet[i] = vet[i + 1];
        }
        n--;
        printf("\nIl numero %.2f e' stato eliminato.\n", num);
    } else {
        printf("\nIl numero %.2f non e' presente nel vettore.\n", num);
    }
    return n;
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
    float nuovo, da_cancellare;
    int n = 0;
    srand(time(NULL));
    printf("GENERAZIONE DI UN VETTORE ORDINATO\n");
    printf("----------------------------------\n");
    while (n < DIM) {
        nuovo = (rand() % 1001) / 10.0f;
        if (cerca(vet, n, nuovo) == -1) {
            n = inserisci(vet, n, nuovo);
        }
    }
    printf("\nVettore iniziale:\n");
    stampa(vet, n);
    printf("\nInserisci il numero da eliminare: ");
    scanf("%f", &da_cancellare);
    n = cancella(vet, n, da_cancellare);
    printf("\nVettore dopo l'eliminazione:\n");
    stampa(vet, n);
    printf("Numero di elementi rimasti: %d\n", n);
    return 0;
}

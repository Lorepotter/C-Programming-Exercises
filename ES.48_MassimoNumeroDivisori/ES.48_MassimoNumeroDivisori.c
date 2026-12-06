#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define DIM 10
int n_div(int n) {
    int conta = 0, i;
    for (i = 1; i <= n; i++) {
        if (n % i == 0)
            conta++;
    }
    return conta;
}
int main(void) {
    int vet[DIM];
    int i, ris, max_div = 0;
    srand(time(NULL));
    printf("Numeri generati:\n");
    for (i = 0; i < DIM; i++) {
        vet[i] = (rand() % 100) + 1;
        printf("%d ", vet[i]);
    }
    for (i = 0; i < DIM; i++) {
        if (n_div(vet[i]) > max_div) {
            max_div = n_div(vet[i]);
            ris = vet[i];
        }
    }
    printf("\n\nIl numero con il maggior numero di divisori e': %d\n", ris);
    printf("Numero di divisori: %d\n", max_div);
    return 0;
}

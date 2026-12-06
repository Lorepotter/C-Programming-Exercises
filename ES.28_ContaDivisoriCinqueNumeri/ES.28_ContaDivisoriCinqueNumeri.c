#include <stdio.h>
#define DIM 5
int main(void) {
    int vet[DIM];
    int i, j, n_div;
    printf("Inserisci %d numeri interi positivi:\n", DIM);
    for (i = 0; i < DIM; i++) {
        do {
            printf("Numero %d: ", i + 1);
            scanf("%d", &vet[i]);
            if (vet[i] <= 0)
                printf("Errore: inserisci un numero maggiore di zero.\n");
        } while (vet[i] <= 0);
    }
    printf("\nNumero di divisori di ciascun valore:\n");
    for (i = 0; i < DIM; i++) {
        n_div = 0;
        for (j = 1; j <= vet[i]; j++) {
            if (vet[i] % j == 0)
                n_div++;
        }
        printf("Il numero %d ha %d divisori.\n", vet[i], n_div);
    }
    return 0;
}

#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define DIM 10
int se_primo(int n) {
    int i;
    if (n < 2)
        return 0;
    for (i = 2; i * i <= n; i++) {
        if (n % i == 0)
            return 0;
    }
    return 1;
}
int primo_inf(int n) {
    int i;
    for (i = n - 1; i >= 2; i--) {
        if (se_primo(i))
            return i;
    }
    return 0;
}
int primo_sup(int n) {
    int i;
    for (i = n + 1; ; i++) {
        if (se_primo(i))
            return i;
    }
}
int main(void) {
    int vet[DIM];
    int i;
    srand(time(NULL));
    printf("Numeri generati:\n");
    for (i = 0; i < DIM; i++) {
        vet[i] = (rand() % 91) + 10;
        printf("%d ", vet[i]);
    }
    printf("\n\nNumeri primi immediatamente inferiori e superiori:\n");
    for (i = 0; i < DIM; i++) {
printf("Elemento %d: %d | Primo inferiore: %d | Primo superiore: %d\n", i, vet[i], primo_inf(vet[i]), primo_sup(vet[i]));
    }
    return 0;
}

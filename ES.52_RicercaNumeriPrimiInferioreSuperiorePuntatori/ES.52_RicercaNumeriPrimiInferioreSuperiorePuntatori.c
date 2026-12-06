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
void primo_inf_sup(int x, int *inf, int *sup) {
    int i;
    for (i = x - 1; i >= 2; i--) {
        if (se_primo(i)) {
            *inf = i;
            break;
        }
    }
    for (i = x + 1; ; i++) {
        if (se_primo(i)) {
            *sup = i;
            break;
        }
    }
}
int main(void) {
    int v[DIM];
    int i, primo_inf, primo_sup;
    srand(time(NULL));
    printf("GENERAZIONE DI NUMERI CASUALI\n");
    printf("-----------------------------\n");
    for (i = 0; i < DIM; i++) {
        v[i] = (rand() % 91) + 10;
        printf("%d ", v[i]);
    }
    printf("\n\nRICERCA DEI NUMERI PRIMI VICINI\n");
    printf("-------------------------------\n");
    for (i = 0; i < DIM; i++) {
        primo_inf_sup(v[i], &primo_inf, &primo_sup);
        printf("Numero %d: primo inferiore = %d | primo superiore = %d\n",
               v[i], primo_inf, primo_sup);
    }
    return 0;
}

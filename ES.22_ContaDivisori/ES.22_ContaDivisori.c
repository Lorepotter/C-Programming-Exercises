#include <stdio.h>
int main(void) {
    int n, n_div, i, j;
    for (i = 1; i <= 5; i++) {
        printf("Inserisci un numero intero positivo: ", i);
        scanf("%d", &n);
        if (n > 0) {
            n_div = 0;
            for (j = 1; j <= n; j++) {
                if (n % j == 0)
                    n_div = n_div + 1;
            }
            printf("Il numero %d ha %d divisori.\n", n, n_div);
        } else {
            printf("Numero non valido: inserire un numero positivo.\n");
        }
    }
    return 0;
}

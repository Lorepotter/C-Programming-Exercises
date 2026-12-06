#include <stdio.h>
int main(void) {
    int n, n_div, i;
    do {
        printf("Inserisci un numero intero (0 per terminare): ");
        scanf("%d", &n);
        if (n > 0) {
            n_div = 0;
            for (i = 1; i <= n; i++) {
                if (n % i == 0)
                    n_div++;
            }
            if (n_div == 2)
                printf("Il numero %d e' primo.\n", n);
            else
                printf("Il numero %d non e' primo.\n", n);
        } else if (n < 0) {
            printf("Inserire un numero positivo.\n");
        }
    } while (n != 0);
    printf("Programma terminato.\n");
    return 0;
}

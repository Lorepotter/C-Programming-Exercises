#include <stdio.h>
int main(void) {
    int x;
    do {
        printf("Inserisci un numero intero (un numero negativo per terminare): ");
        scanf("%d", &x);
        if (x > 0) {
            if (x % 2 == 0)
                printf("Il numero %d e' pari.\n", x);
            else
                printf("Il numero %d e' dispari.\n", x);
        }
    } while (x >= 0);
    printf("Programma terminato.\n");
    return 0;
}

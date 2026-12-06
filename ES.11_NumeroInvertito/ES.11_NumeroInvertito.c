#include <stdio.h>
int main(void) {
    int n;
    int n_inv, cifra;
    int n_save;
    printf("Inserisci un numero intero: ");
    scanf("%d", &n);
    n_inv = 0;
    n_save = n;
    while (n > 0) {
        cifra = n % 10;
        n = n / 10;
        n_inv = n_inv * 10 + cifra;
    }
    printf("Numero originale: %d\n", n_save);
    printf("Numero invertito: %d\n", n_inv);
    if (n_save > n_inv)
        printf("Il numero originale (%d) e' maggiore del numero invertito (%d).", n_save, n_inv);
    else if (n_save < n_inv)
        printf("Il numero originale (%d) e' minore del numero invertito (%d).", n_save, n_inv);
    else
        printf("Il numero originale e quello invertito sono uguali.");
    return 0;
}

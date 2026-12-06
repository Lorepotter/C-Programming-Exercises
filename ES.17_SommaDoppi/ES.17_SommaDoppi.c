#include <stdio.h>
int main(void) {
    int n = 0, m = 2;
    int somma;
    int i;
    printf("Inserisci il primo numero intero positivo, maggiore o uguale a 0: ");
    scanf("%d", &n);
    printf("Inserisci il secondo numero intero positivo, maggiore o uguale a 2 e maggiore del numero inserito prima: ");
    scanf("%d", &m);
    somma = 0;
    if (n < m) {
        for (i = n; i <= m; i++)
            somma = somma + 2 * i;
        printf("La somma dei doppi dei numeri compresi tra %d e %d e': %d\n", n, m, somma);
    } else {
        printf("Errore: il primo numero deve essere minore del secondo.\n");
    }
    return 0;
}


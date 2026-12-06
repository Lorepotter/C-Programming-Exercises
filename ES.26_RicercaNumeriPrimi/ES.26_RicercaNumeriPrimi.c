#include <stdio.h>
#define MAX 1000
int main(void) {
    int primi[MAX], i, j, maxnum, div, n_primi = 0;
    printf("Inserisci il limite massimo (da 2 a %d): ", MAX);
    scanf("%d", &maxnum);
    if (maxnum < 2 || maxnum > MAX) {
        printf("Errore: inserisci un numero compreso tra 2 e %d.\n", MAX);
        return 1;
    }
    printf("\nNumeri primi compresi tra 2 e %d:\n", maxnum);
    for (i = 2; i <= maxnum; i++) {
        div = 0;
        for (j = 0; j < n_primi && primi[j] * primi[j] <= i && div == 0; j++) {
            if (i % primi[j] == 0)
                div = 1;
        }
        if (div == 0) {
            primi[n_primi] = i;
            n_primi++;
            printf("%d ", i);
        }
    }
    printf("\n\nSono stati trovati %d numeri primi.\n", n_primi);
    return 0;
}

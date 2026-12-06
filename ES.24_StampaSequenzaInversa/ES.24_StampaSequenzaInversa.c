#include <stdio.h>
#define DIM 50
int main(void) {
    int num[DIM];
    int n = 0, i;
    printf("Inserisci una sequenza di numeri interi (0 per terminare).\n");
    while (n < DIM) {
        printf("Inserisci un numero: ");
        scanf("%d", &num[n]);
        if (num[n] == 0)
            break;
        n++;
    }
    if (n == DIM)
        printf("\nDimensione massima della sequenza raggiunta (%d numeri).\n", DIM);
    printf("\nNumeri in ordine inverso:\n");
    for (i = n - 1; i >= 0; i--) {
        printf("%d\n", num[i]);
    }
    return 0;
}
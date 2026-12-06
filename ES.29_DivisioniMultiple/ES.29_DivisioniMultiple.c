#include <stdio.h>
#define DIM 5
int main(void) {
    int num[DIM], den[DIM];
    int i, quoz, resto;
    printf("Inserisci %d coppie di numeri interi:\n", DIM);
    for (i = 0; i < DIM; i++) {
        printf("\nCoppia %d\n", i + 1);
        printf("Numeratore: ");
        scanf("%d", &num[i]);
        do {
            printf("Denominatore (diverso da zero): ");
            scanf("%d", &den[i]);
            if (den[i] == 0)
                printf("Errore: il denominatore non puo' essere zero.\n");
        } while (den[i] == 0);
    }
    printf("\nRisultati delle divisioni:\n");
    for (i = 0; i < DIM; i++) {
        quoz = num[i] / den[i];
        resto = num[i] % den[i];
        printf("%d / %d = %d, resto %d\n", num[i], den[i], quoz, resto);
    }
    return 0;
}

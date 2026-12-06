#include <stdio.h>
int main(void) {
    int num, den;
    int quoz, resto;
    int i;
    for (i = 1; i <= 5; i++) {
        printf("Inserisci numeratore e denominatore interi: ", i);
        scanf("%d %d", &num, &den);
        if (den != 0) {
            quoz = num / den;
            resto = num % den;
            printf("Il quoziente della divisione tra %d e %d e': %d\n", num, den, quoz);
            printf("Il resto della divisione tra %d e %d e': %d\n", num, den, resto);
        } else {
            printf("Errore: il denominatore non puo' essere zero.\n");
        }
    }
    return 0;
}

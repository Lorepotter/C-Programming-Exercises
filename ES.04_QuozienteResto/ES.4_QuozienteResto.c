#include <stdio.h>
int main(void) {
    int num;
    int den;
    printf("Inserisci numeratore e denominatore: ");
    scanf("%d %d", &num, &den);
    if (den != 0) {
        printf("Quoziente: %d\n", num / den);
        printf("Resto: %d\n", num % den);
    } else {
        printf("Errore: denominatore uguale a zero.\n");
    }
    return 0;
}

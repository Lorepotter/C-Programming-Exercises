#include <stdio.h>
int main(void) {
    int num1, num2, den1, den2;
    int num, den, mcd, i;
    printf("Inserisci il numeratore della prima frazione: ");
    scanf("%d", &num1);
    do {
        printf("Inserisci il denominatore della prima frazione: ");
        scanf("%d", &den1);
        if (den1 == 0)
            printf("Errore: il denominatore non puo' essere zero.\n");
    } while (den1 == 0);
    printf("\nInserisci il numeratore della seconda frazione: ");
    scanf("%d", &num2);
    do {
        printf("Inserisci il denominatore della seconda frazione: ");
        scanf("%d", &den2);
        if (den2 == 0)
            printf("Errore: il denominatore non puo' essere zero.\n");
    } while (den2 == 0);
    num = num1 * den2 + num2 * den1;
    den = den1 * den2;
    if (den < 0) {
        num = -num;
        den = -den;
    }
    mcd = 1;
    for (i = 1; i <= (num < 0 ? -num : num) && i <= den; i++) {
        if (num % i == 0 && den % i == 0)
            mcd = i;
    }
    printf("\nPrima frazione: %d/%d", num1, den1);
    printf("\nSeconda frazione: %d/%d", num2, den2);
    printf("\nSomma non ridotta: %d/%d", num, den);
    printf("\nSomma ai minimi termini: %d/%d\n", num / mcd, den / mcd);
    return 0;
}

#include <stdio.h>
int main(void) {
    int n, i;
    printf("Inserisci un numero intero positivo: ");
    scanf("%d", &n);
    if (n > 0) {
        for (i = 100; i >= n; i--) {
            if (i % n == 0) {
                printf("Trovato il multiplo di %d: %d\n", n, i);
                break;
            }
        }
        if (i >= n)
            printf("Il multiplo piu' grande di %d che non supera 100 e': %d\n", n, i);
        else
            printf("Non esiste un multiplo positivo di %d non superiore a 100.\n", n);
    } else {
        printf("Errore: inserire un numero positivo diverso da zero.\n");
    }
    return 0;
}

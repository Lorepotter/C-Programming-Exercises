#include <stdio.h>
int main(void) {
    int n;
    int i, j;
    printf("Inserisci un numero intero positivo: ");
    scanf("%d", &n);
    if (n > 0) {
        for (i = 1; i <= n; i++) {
            for (j = 1; j <= i; j++) {
                printf("%d", i);
            }
            printf("\n");
        }
    } else {
        printf("Errore: inserire un numero positivo.\n");
    }
    return 0;
}

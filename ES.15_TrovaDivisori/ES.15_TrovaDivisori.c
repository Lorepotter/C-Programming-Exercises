#include <stdio.h>
int main(void) {
    int n;
    int i;
    printf("Inserisci un numero intero positivo: ");
    scanf("%d", &n);
    if (n > 0) {
        printf("I divisori di %d sono:\n", n);
        for (i = 1; i <= n; i++) {
            if (n % i == 0)
                printf("%d\n", i);
        }
    } else {
        printf("Errore: inserire un numero positivo.\n");
    }
    return 0;
}

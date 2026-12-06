#include <stdio.h>
int main(void) {
    int n1, n2;
    int mcm = 0;
    int i;
    int max;
    printf("Inserisci due numeri interi positivi: ");
    scanf("%d %d", &n1, &n2);
    if (n1 > 0 && n2 > 0) {
        if (n1 > n2)
            max = n1;
        else
            max = n2;
        for (i = n1 * n2; i >= max; i--) {
            if (i % n1 == 0 && i % n2 == 0)
                mcm = i;
        }
        printf("Il minimo comune multiplo di %d e %d e': %d\n", n1, n2, mcm);
    } else {
        printf("Errore: inserire due numeri interi positivi.\n");
    }
    return 0;
}

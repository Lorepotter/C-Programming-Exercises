#include <stdio.h>
int main(void) {
    int x, y;
    printf("Inserisci il primo numero intero positivo: ");
    scanf("%d", &x);
    printf("Inserisci il secondo numero intero positivo: ");
    scanf("%d", &y);
    if (x <= 0 || y <= 0) {
        printf("Errore: entrambi i numeri devono essere positivi.\n");
        return 1;
    }
    while (x != y) {
        if (x > y)
            x = x - y;
        else
            y = y - x;
    }
    printf("\nIl Massimo Comune Divisore (MCD) e': %d\n", x);
    return 0;
}

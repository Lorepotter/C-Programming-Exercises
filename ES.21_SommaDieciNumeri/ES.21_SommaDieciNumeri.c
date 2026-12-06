#include <stdio.h>
int main(void) {
    int n = 0;
    int i;
    int somma = 0;
    do {
        printf("Inserisci un numero intero positivo: ", n + 1);
        scanf("%d", &i);
        if (i <= 0) {
            printf("Numero non valido. Inserire un numero positivo.\n");
            continue;
        }
        somma += i;
        n++;
    } while (n < 10);
    printf("La somma dei 10 numeri positivi inseriti e': %d\n", somma);
    return 0;
}

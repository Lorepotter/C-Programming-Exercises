#include <stdio.h>
int main(void) {
    int n;
    int min;
    int primo = 1;
    do {
        printf("Inserisci un numero:\nInserire 0 per terminare: ");
        scanf("%d", &n);
        if (n > 0) {
            if (primo == 1 || n < min) {
                min = n;
                primo = 0;
            }
        }
    } while (n > 0);
    if (primo == 0)
        printf("Il numero minimo inserito e': %d", min);
    else
        printf("Non e' stato inserito nessun numero positivo.");
    return 0;
}

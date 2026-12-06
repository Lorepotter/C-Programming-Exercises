#include <stdio.h>
int main(void) {
    int esp;
    int ris;
    int i;
    printf("Inserisci l'esponente della potenza di due da calcolare: ");
    scanf("%d", &esp);
    ris = 1;
    i = 0;
    while (i < esp) {
        ris = ris * 2;
        i++;
    }
    printf("Il risultato di 2^%d e': %d.\n", esp, ris);
    return 0;
}

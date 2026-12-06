#include <stdio.h>
#define DIM 50
int main(void) {
    int i, count = 0;
    char trova, parola[DIM];
    printf("Inserisci una parola (massimo %d caratteri): ", DIM - 1);
    scanf("%49s", parola);
    printf("Inserisci il carattere da cercare: ");
    scanf(" %c", &trova);
    printf("\nRicerca del carattere '%c' nella parola \"%s\":\n", trova, parola);
    for (i = 0; parola[i] != '\0'; i++) {
        if (parola[i] == trova) {
            printf("Carattere '%c' trovato in posizione %d.\n", parola[i], i + 1);
            count++;
        }
    }
    printf("\nNumero totale di occorrenze: %d\n", count);
    if (count == 0)
        printf("Il carattere '%c' non e' presente nella parola.\n", trova);
    return 0;
}

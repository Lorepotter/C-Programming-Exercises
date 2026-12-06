#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <time.h>
#define DIM 21
int main(void) {
    char parola[DIM];
    char anagramma[DIM] = {'\0'};
    int n, i, pos;
    srand(time(NULL));
    printf("Inserisci una parola (massimo %d caratteri): ", DIM - 1);
    scanf("%20s", parola);
    n = strlen(parola);
    for (i = 0; i < n; i++) {
        do {
            pos = rand() % n;
        } while (anagramma[pos] != '\0');
        anagramma[pos] = parola[i];
    }
    printf("\nParola originale: %s", parola);
    printf("\nAnagramma casuale: %s\n", anagramma);
    return 0;
}

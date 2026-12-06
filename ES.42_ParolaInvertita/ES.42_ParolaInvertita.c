#include <stdio.h>
#include <string.h>
#define DIM 20
int main(void) {
    char parola[DIM];
    char ribaltata[DIM];
    int i, j, n;
    printf("Inserisci una parola (massimo %d caratteri): ", DIM - 1);
    scanf("%19s", parola);
    n = strlen(parola);
    for (i = n - 1, j = 0; i >= 0; i--, j++) {
        ribaltata[j] = parola[i];
    }
    ribaltata[j] = '\0';
    printf("\nParola originale: %s", parola);
    printf("\nParola invertita: %s\n", ribaltata);
    return 0;
}

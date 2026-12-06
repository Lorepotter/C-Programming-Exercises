#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define DIM 10
void divisione(int n1, int n2, int *quoz, int *resto) {
    int ris = 0;
    int somma = 0;
    while (somma + n2 <= n1) {
        somma += n2;
        ris++;
    }
    *quoz = ris;
    *resto = n1 - somma;
}
int main(void) {
    int vet[DIM];
    int num, den;
    int i, quoz_int, resto_int;
    srand(time(NULL));
    printf("GENERAZIONE DI UN VETTORE CASUALE\n");
    printf("---------------------------------\n");
    for (i = 0; i < DIM; i++) {
        vet[i] = rand() % 51;
        printf("%d ", vet[i]);
    }
    printf("\n\nInserisci il divisore (maggiore di zero): ");
    do {
        scanf("%d", &den);
        if (den <= 0)
            printf("Valore non valido. Inserisci un divisore positivo: ");
    } while (den <= 0);
    printf("\nRISULTATI DELLE DIVISIONI\n");
    printf("------------------------\n");
    for (i = 0; i < DIM; i++) {
        num = vet[i];
        divisione(num, den, &quoz_int, &resto_int);
        printf("%d / %d = %d con resto %d\n",
               num, den, quoz_int, resto_int);
    }
    return 0;
}

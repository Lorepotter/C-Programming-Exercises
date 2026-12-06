#include <stdio.h>
int main(void) {
    int n, i;
    printf("Inserisci un numero intero minore di 100: ");
    scanf("%d", &n);
    if (n > 0 && n < 100) {
        printf("\n%d e` positivo e inferiore a 100\n", n);
    } else if(n>100) {
        printf("\n%d e` positivo e superiore a 100\n", n);
        printf("Programma Terminato: %d e` superiore a 100, NON si può effetuare quello richiesto.", n);
        return 1;
    } else if(n<0) {
        printf("\n%d e` negativo e inferiore a 0\n", n);    
    }else {
        printf("\n%d e` pari a 0\n", n);
    }
    printf("Analisi di Parità dei numeri da 100 a %d:\n", n);
    for (i = 100; i >= n; i--) {
        if (i % 2 == 0) {
            printf("Numero pari: %d\n", i);
     } else {
            printf("Numero dispari: %d\n", i);
     }
    }
     return 0;
}

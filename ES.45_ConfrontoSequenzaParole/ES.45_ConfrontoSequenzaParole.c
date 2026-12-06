#include <stdio.h>
#include <string.h>
#include <ctype.h>
#define NUM_P 50
#define LEN_P 21

int main(void) {
    char parole[NUM_P][LEN_P];
    char risultato[NUM_P * LEN_P] = "";
    int i, n = 0, conta = 0;
    printf("Inserisci al massimo %d parole (digita fine per terminare):\n",
           NUM_P);
    while (n < NUM_P) {
        printf("Parola %d: ", n + 1);
        if (scanf("%20s", parole[n]) != 1) {
            break;
        }
        if (strcmp(parole[n], "fine") == 0 ||
            strcmp(parole[n], "Fine") == 0 ||
            strcmp(parole[n], "FINE") == 0) {
            break;
        }
        n++;
    }
    if (n == 0) {
        printf("\nNon hai inserito nessuna parola.\n");
        return 1;
    }
    for (i = 1; i < n; i++) {
        if (strcmp(parole[i], parole[0]) > 0) {
            conta++;
            strcat(risultato, parole[i]);
            strcat(risultato, " ");
        }
    }
    printf("\nPrima parola inserita: %s\n", parole[0]);
    printf("Numero di parole successive a \"%s\" in ordine lessicografico: %d\n",
           parole[0], conta);
    printf("Parole successive: %s\n",
           risultato[0] != '\0' ? risultato : "Nessuna");
    return 0;
}

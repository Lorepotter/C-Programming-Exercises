#include <stdio.h>
#include <string.h>
#define NUM_P 10
#define LEN_P 20
int main(void) {
    char parole[NUM_P][LEN_P];
    char ultima[LEN_P];
    int i, conta = 0;
    printf("Inserisci %d parole:\n", NUM_P);
    for (i = 0; i < NUM_P; i++) {
        printf("Parola %d: ", i + 1);
        scanf("%19s", parole[i]);
    }
    for (i = 0; i < NUM_P - 1; i++) {
        if (strcmp(parole[i], parole[NUM_P - 1]) < 0) {
            conta++;
        }
    }
    printf("\nNumero di parole precedenti a \"%s\" in ordine lessicografico: %d\n", parole[NUM_P - 1], conta);
    strcpy(ultima, parole[0]);
    for (i = 1; i < NUM_P; i++) {
        if (strcmp(parole[i], ultima) > 0) {
            strcpy(ultima, parole[i]);
        }
    }
    printf("Ultima parola in ordine lessicografico: %s\n", ultima);
    return 0;
}

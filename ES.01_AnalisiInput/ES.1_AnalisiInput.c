#include <stdio.h>
int main(void) {
    int op1;
    char opc;
    printf("Inserisci un numero intero: ");
    scanf("%d", &op1);
    printf("Inserisci una lettera: ");
    scanf(" %c", &opc);
    if (op1 >= 5 && op1 < 10) {
        printf("Il numero e' compreso tra 5 e 10.\n");
    }
    if (opc >= 'a' && opc <= 'z') {
        printf("Il carattere e' una lettera minuscola.\n");
    }
    if (op1 >= 10 && op1 < 100) {
        printf("Il numero e' compreso tra 10 e 100.\n");
    }
    if (op1 >= 100) {
        printf("Il numero e' superiore a 100.\n");
    }
    if (opc >= 'A' && opc <= 'Z') {
        printf("Il carattere e' una lettera maiuscola.\n");
    }
    return 0;
}

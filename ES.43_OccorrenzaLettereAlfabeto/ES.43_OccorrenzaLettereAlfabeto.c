#include <stdio.h>
#include <string.h>
#define DIM 50
#define LETTERE 26
int main(void) {
    char parola[DIM];
    int i, lettere[LETTERE] = {0};
    printf("Inserisci una parola (solo lettere minuscole): ");
    scanf("%49s", parola);
    for (i = 0; parola[i] != '\0'; i++) {
        if (parola[i] >= 'a' && parola[i] <= 'z') {
            lettere[parola[i] - 'a']++;
        }
    }
    printf("\nFrequenza delle lettere:\n");
    for (i = 0; i < LETTERE; i++) {
        printf("Occorrenze della lettera %c: %d\n", 'a' + i, lettere[i]);
    }
    return 0;
}

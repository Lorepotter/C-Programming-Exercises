#include <stdio.h>
#define DIM 50
int main(void) {
    int i;
    char frase[DIM];
    printf("Inserisci una frase (massimo %d caratteri): ", DIM - 1);
    gets(frase);
    for (i = 0; frase[i] != '\0'; i++) {
        if (frase[i] >= 'A' && frase[i] <= 'Z')
            frase[i] += 'a' - 'A';
        else if (frase[i] >= 'a' && frase[i] <= 'z')
            frase[i] -= 'a' - 'A';
    }
    printf("\nFrase con maiuscole e minuscole invertite:\n%s", frase);
    return 0;
}

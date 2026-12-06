#include <stdio.h>
#include <string.h>
#define DIM 100

char trasforma_lettera(char c) {
    if (c >= 'a' && c <= 'z')
        return c = 'A' + (c - 'a');
    else if (c >= 'A' && c <= 'Z')
        return c = 'a' + (c - 'A');
    else
        return c;
}

int main(void) {
    char frase[DIM];
    int i, n;
    printf("Inserisci una frase: ");
    gets(frase);
    n = strlen(frase);
    for (i = 0; i < n; i++) {
        frase[i] = trasforma_lettera(frase[i]);
    }
    printf("Frase generata con maiuscole e minuscole invertite: \n");
    puts(frase);
    return 0;
}

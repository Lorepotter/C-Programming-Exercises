#include <stdio.h>
int main(void) {
    char c;
    printf("Inserisci un carattere: ");
    scanf(" %c", &c);
    if (c >= '0' && c <= '9')
        printf("Il carattere: %c, e' una cifra numerica.", c);
    else if (c >= 'a' && c <= 'z')
        printf("Il carattere: %c, e' una lettera minuscola.", c);
    else if (c >= 'A' && c <= 'Z')
        printf("Il carattere: %c, e' una lettera maiuscola.", c);
    else
        printf("Non e' presente un carattere alfanumerico.");
    return 0;
}

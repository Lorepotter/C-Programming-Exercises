#include <stdio.h>

int main(void) {
    int num1;
    int num2;
    int num3;
    int max;
    printf("Inserisci tre numeri interi diversi fra loro per determinare il piu' grande: ");
    scanf("%d %d %d", &num1, &num2, &num3);
    max = num1;
    if (num2 > max)
        max = num2;
    if (num3 > max)
        max = num3;
    printf("Il numero piu' grande fra %d, %d, %d e': %d.", num1, num2, num3, max);
    return 0;
}
#include <stdio.h>
int main(void) {
    int n;
    int i;
    int fat;
    printf("Inserisci un numero intero per calcolarne il fattoriale: ");
    scanf("%d", &n);
    fat = 1;
    for (i = 2; i <= n; i++) {
        fat = fat * i;
    }
    printf("Il fattoriale di %d e': %d", n, fat);
    return 0;
}

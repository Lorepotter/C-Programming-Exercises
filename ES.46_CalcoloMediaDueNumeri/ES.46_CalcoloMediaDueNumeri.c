#include <stdio.h>
float calcola_media(float a, float b) {
    float somma;
    somma = a + b;
    return somma / 2;
}
int main(void) {
    float x, y, media;
    printf("Inserisci il primo numero: ");
    scanf("%f", &x);
    printf("Inserisci il secondo numero: ");
    scanf("%f", &y);
    media = calcola_media(x, y);
    printf("\nLa media dei due numeri e': %.2f\n", media);
    if (media > 0)
        printf("La media e' positiva.\n");
    else if (media < 0)
        printf("La media e' negativa.\n");
    else
        printf("La media e' nulla.\n");
    return 0;
}

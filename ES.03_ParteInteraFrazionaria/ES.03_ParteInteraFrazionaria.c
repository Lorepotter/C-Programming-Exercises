#include <stdio.h>

int main(void) {
    float num_reale;
    int parte_int;
    float parte_fraz;
    printf("Inserire un numero reale (Scritto come: x.y cioe` ad esempio 1.5 e NON 1,5): ");
    scanf("%f", &num_reale);
    parte_int = (int) num_reale;
    parte_fraz = num_reale - parte_int;
    printf("Parte intera: %d\n", parte_int);
    if (parte_fraz != 0)
        printf("Parte frazionaria: %0.2f", parte_fraz);
    return 0;
}
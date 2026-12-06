#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define DIM 3
typedef struct {
    float x;
    float y;
} Punto;
Punto rifletti(Punto da_riflettere, Punto centro) {
    Punto riflesso;
    riflesso.x = 2 * centro.x - da_riflettere.x;
    riflesso.y = 2 * centro.y - da_riflettere.y;
    return riflesso;
}
int main(void) {
    Punto poligono[DIM];
    Punto centro;
    Punto poligono_riflesso[DIM];
    int i;
    srand(time(NULL));
    printf("VERTICI DEL POLIGONO ORIGINALE\n");
    printf("------------------------------\n");
    for (i = 0; i < DIM; i++) {
        poligono[i].x = (rand() % 101) / 100.0f;
        poligono[i].y = (rand() % 101) / 100.0f;
        printf("Vertice %d: (%.2f, %.2f)\n",
               i + 1, poligono[i].x, poligono[i].y);
    }
    printf("\nInserisci le coordinate del centro di simmetria:\n");
    printf("Coordinata X: ");
    scanf("%f", &centro.x);
    printf("Coordinata Y: ");
    scanf("%f", &centro.y);
    printf("\nVERTICI DEL POLIGONO RIFLESSO\n");
    printf("----------------------------\n");
    for (i = 0; i < DIM; i++) {
        poligono_riflesso[i] = rifletti(poligono[i], centro);
        printf("Vertice %d: (%.2f, %.2f)\n",
               i + 1, poligono_riflesso[i].x, poligono_riflesso[i].y);
    }
    return 0;
}

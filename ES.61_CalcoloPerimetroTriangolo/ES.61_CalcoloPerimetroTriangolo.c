#include <stdio.h>
#include <math.h>
#define DIM 3
typedef struct {
    float x;
    float y;
} Punto;
float distanza(Punto p1, Punto p2) {
    float dx, dy;
    dx = p1.x - p2.x;
    dy = p1.y - p2.y;
    return sqrtf((dx * dx) + (dy * dy));
}
int main(void) {
    Punto poligono[DIM];
    int i;
    float lati[DIM], perimetro = 0;
    printf("CALCOLO DEL PERIMETRO DI UN TRIANGOLO\n");
    printf("-------------------------------------\n");
    for (i = 0; i < DIM; i++) {
        printf("\nInserisci le coordinate del vertice %d:\n", i + 1);
        printf("Coordinata X: ");
        scanf("%f", &poligono[i].x);
        printf("Coordinata Y: ");
        scanf("%f", &poligono[i].y);
    }
    printf("\nVERTICI DEL TRIANGOLO\n");
    for (i = 0; i < DIM; i++) {
        printf("Vertice %d: (%.2f, %.2f)\n",
               i + 1, poligono[i].x, poligono[i].y);
    }
    printf("\nLUNGHEZZA DEI LATI\n");
    for (i = 0; i < DIM; i++) {
        lati[i] = distanza(poligono[i], poligono[(i + 1) % DIM]);
        perimetro += lati[i];
        printf("Lato %d: %.2f\n", i + 1, lati[i]);
    }
    printf("\nPerimetro del triangolo: %.2f\n", perimetro);
    return 0;
}

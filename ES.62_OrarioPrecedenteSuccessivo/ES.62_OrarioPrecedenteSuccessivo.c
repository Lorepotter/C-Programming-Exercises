#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define DIM 10
typedef struct {
    int h;
    int m;
} Orario;
Orario estrai_ora(void) {
    Orario o;
    o.h = rand() % 24;
    o.m = rand() % 60;
    return o;
}
int precede(Orario o1, Orario o2) {
    if (o1.h < o2.h)
        return 1;
    if (o1.h == o2.h && o1.m < o2.m)
        return 1;
    return 0;
}
int minuti_passati(Orario o1, Orario o2) {
    return (o2.h - o1.h) * 60 + (o2.m - o1.m);
}
void orari_prec_suc(Orario v[], int n, Orario rif, Orario *prec, Orario *suc) {
    int i;
    int minuti;
    prec->h = -1;
    suc->h = -1;
    for (i = 0; i < n; i++) {
        if (precede(v[i], rif)) {
            minuti = minuti_passati(v[i], rif);
            if (prec->h == -1 || minuti < minuti_passati(*prec, rif))
                *prec = v[i];
        }
        if (precede(rif, v[i])) {
            minuti = minuti_passati(rif, v[i]);
            if (suc->h == -1 || minuti < minuti_passati(rif, *suc))
                *suc = v[i];
        }
    }
}
int main(void) {
    Orario vet[DIM];
    Orario rif_orario, prec_orario, suc_orario;
    int i;
    srand(time(NULL));
    printf("GENERAZIONE DI %d ORARI CASUALI\n", DIM);
    printf("--------------------------------\n");
    for (i = 0; i < DIM; i++) {
        vet[i] = estrai_ora();
        printf("Orario %2d: %02d:%02d\n", i + 1, vet[i].h, vet[i].m);
    }
    printf("\nInserisci l'orario di riferimento:\n");
    printf("Ore: ");
    scanf("%d", &rif_orario.h);
    printf("Minuti: ");
    scanf("%d", &rif_orario.m);
    if (rif_orario.h < 0 || rif_orario.h > 23 ||
        rif_orario.m < 0 || rif_orario.m > 59) {
        printf("\nOrario non valido.\n");
        return 1;
    }
    orari_prec_suc(vet, DIM, rif_orario, &prec_orario, &suc_orario);
    printf("\nORARI PIU' VICINI A QUELLO DI RIFERIMENTO\n");
    printf("----------------------------------------\n");
    printf("Orario di riferimento: %02d:%02d\n",
           rif_orario.h, rif_orario.m);
    if (prec_orario.h != -1)
        printf("Orario precedente: %02d:%02d\n",
               prec_orario.h, prec_orario.m);
    else
        printf("Nessun orario precedente disponibile.\n");
    if (suc_orario.h != -1)
        printf("Orario successivo: %02d:%02d\n",
               suc_orario.h, suc_orario.m);
    else
        printf("Nessun orario successivo disponibile.\n");
    return 0;
}

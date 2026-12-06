#include <stdio.h>
#define DIM 10

typedef struct {
    int h, m, s;
} ora;

int confronta_ore(ora o1, ora o2) {
    if (o1.h != o2.h) {
        return o1.h - o2.h;
    } else if (o1.m != o2.m) {
        return o1.m - o2.m;
    } else {
        return o1.s - o2.s;
    }
}

int ora_compresa(ora o, ora inizio, ora fine) {
    int confronto_inizio;
    int confronto_fine;
    confronto_inizio = confronta_ore(inizio, fine);
    if (confronto_inizio < 0) {
        confronto_fine = confronta_ore(o, inizio);
        if (confronto_fine > 0) {
            confronto_fine = confronta_ore(o, fine);
            if (confronto_fine < 0) {
                return 1;
            } else {
                return 0;
            }
        } else {
            return 0;
        }
    } else if (confronto_inizio > 0) {
        confronto_fine = confronta_ore(o, inizio);
        if (confronto_fine > 0) {
            return 1;
        } else {
            confronto_fine = confronta_ore(o, fine);
            if (confronto_fine < 0) {
                return 1;
            } else {
                return 0;
            }
        }
    } else {
        return 0;
    }
}

int n_ore_contenute(ora v[], int n, ora inizio, ora fine) {
    int i, conta = 0;
    for (i = 0; i < n; i++) {
        if (ora_compresa(v[i], inizio, fine)) {
            conta++;
        }
    }
    return conta;
}

int main(void) {
    ora ore[DIM];
    int i, j, risultato;
    for (i = 0; i < DIM; i++) {
        do {
            printf("Inserisci l'ora %d (hh:mm:ss): ", i + 1);
            risultato = scanf("%2d:%2d:%2d", &ore[i].h, &ore[i].m, &ore[i].s);
            if (risultato != 3) {
                printf("Orario non valido. Riprova.\n");
                while (getchar() != '\n');
                ore[i].h = -1;
            } else {
                if (ore[i].h < 0 || ore[i].h > 23 || ore[i].m < 0 || ore[i].m > 59 || ore[i].s < 0 || ore[i].s > 59) {
                    printf("Orario non valido. Riprova.\n");
                    ore[i].h = -1;
                }
            }
        } while (ore[i].h == -1);
    }
    printf("\nIntervallo di riferimento: %02d:%02d:%02d - %02d:%02d:%02d\n", ore[0].h, ore[0].m, ore[0].s,  ore[DIM - 1].h, ore[DIM - 1].m, ore[DIM - 1].s);
    j = n_ore_contenute(ore, DIM, ore[0], ore[DIM - 1]);
    printf("\nNumero di orari contenuti nell'intervallo: %d\n", j);
    if (j > 0) {
        printf("\nOrari compresi nell'intervallo:\n");
        for (i = 0; i < DIM; i++) {
            if (ora_compresa(ore[i], ore[0], ore[DIM - 1])) {
                printf("Ora %d: %02d:%02d:%02d\n", i + 1, ore[i].h, ore[i].m, ore[i].s);
            }
        }
    } else {
        printf("\nNessun orario compreso nell'intervallo.\n");
    }
    return 0;
}

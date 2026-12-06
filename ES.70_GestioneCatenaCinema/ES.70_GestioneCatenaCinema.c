#include <stdio.h>
#include <string.h>
#define DIMC 3
#define DIMF 4

typedef struct {
    char titolo[50];
    char genere[20];
    int durata;
} film;

typedef struct {
    char nome[30];
    film programmazione[DIMF];
    int n_film;
} cinema;

void stampa_programmazione(cinema v[], int n) {
    int i, j;
    for (i = 0; i < n; i++) {
        printf("\nCINEMA: %s\n", v[i].nome);
        printf("Titolo\t\t\tGenere\t\tDurata\n");
        for (j = 0; j < v[i].n_film; j++) {
            printf("%-24s %-15s %d minuti\n", v[i].programmazione[j].titolo, v[i].programmazione[j].genere,  v[i].programmazione[j].durata);
        }
    }
}

int conta_film_genere(cinema c, char genere[]) {
    int j, conta = 0;
    for (j = 0; j < c.n_film; j++) {
        if (strcmp(c.programmazione[j].genere, genere) == 0) {
            conta++;
        }
    }
    return conta;
}

void stampa_film_genere(cinema v[], int n, char genere[]) {
    int i, j, conta = 0;
    printf("\nFILM DEL GENERE: %s\n", genere);
    for (i = 0; i < n; i++) {
        for (j = 0; j < v[i].n_film; j++) {
            if (strcmp(v[i].programmazione[j].genere, genere) == 0) {
                printf("\nCinema: %s\n", v[i].nome);
                printf("Film: %s\n", v[i].programmazione[j].titolo);
                printf("Durata: %d minuti\n", v[i].programmazione[j].durata);
                conta++;
            }
        }
    }
    if (conta == 0) {
        printf("Nessun film trovato.\n");
    }
}

int cinema_piu_film(cinema v[], int n, char genere[]) {
    int i, posizione = -1, massimo = 0;
    int conta;
    for (i = 0; i < n; i++) {
        conta = conta_film_genere(v[i], genere);
        if (conta > massimo) {
            massimo = conta;
            posizione = i;
        }
    }
    return posizione;
}

int durata_totale(cinema c) {
    int j, totale = 0;
    for (j = 0; j < c.n_film; j++) {
        totale = totale + c.programmazione[j].durata;
    }
    return totale;
}

int main(void) {
    cinema multisala[DIMC] = {
        {
            "Cinema Brescia",
            {
                {"Oppenheimer", "drammatico", 180},
                {"Barbie", "commedia", 114},
                {"Avatar", "fantascienza", 192},
                {"Joker", "drammatico", 122}
            },
            4
        },
        {
            "Cinema Milano",
            {
                {"Titanic", "drammatico", 195},
                {"Super Mario", "animazione", 92},
                {"Interstellar", "fantascienza", 169},
                {"Wonka", "commedia", 116}
            },
            4
        },
        {
            "Cinema Bergamo",
            {
                {"Shrek", "animazione", 90},
                {"Dune", "fantascienza", 155},
                {"Inside Out", "animazione", 95},
                {"The Mask", "commedia", 101}
            },
            4
        }
    };
    int i, posizione;
    char genere[20];
    printf("====================================\n");
    printf("      GESTIONE CATENA CINEMA\n");
    printf("====================================\n");
    stampa_programmazione(multisala, DIMC);
    printf("\nInserisci il genere da cercare: ");
    scanf("%19s", genere);
    stampa_film_genere(multisala, DIMC, genere);
   printf("\nNUMERO DI FILM PER CINEMA\n");
    for (i = 0; i < DIMC; i++) {
        printf("%s: %d film\n", multisala[i].nome,  conta_film_genere(multisala[i], genere));
    }
    posizione = cinema_piu_film(multisala, DIMC, genere);
    if (posizione != -1) {
        printf("\nCinema con piu' film del genere %s: %s\n", genere, multisala[posizione].nome);
    } else {
        printf("\nNessun cinema proietta film di questo genere.\n");
    }
    printf("\nDURATA COMPLESSIVA DELLA PROGRAMMAZIONE\n");
    for (i = 0; i < DIMC; i++) {
        printf("%s: %d minuti\n", multisala[i].nome,  durata_totale(multisala[i]));
    }
    return 0;
}

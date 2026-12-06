#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h> 
#include <locale.h>
#define DIM 10
#define GIORNI 7

typedef struct {
    char nome[30];
    int temperature[GIORNI];
} citta;

void genera_temperature(citta v[], int n) {
    int i, j;
    for (i = 0; i < n; i++) {
        for (j = 0; j < GIORNI; j++) {
            v[i].temperature[j] = (rand() % 46) - 5;
        }
    }
}

void stampa_temperature(citta v[], int n) {
    int i, j;
    int larghezza[GIORNI];
    int spazio_sinistra, spazio_destra;
    int lunghezza_temp;
    char giorni[GIORNI][15] = {
        "LUNEDI'",
        "MARTEDI'",
        "MERCOLEDI'",
        "GIOVEDI'",
        "VENERDI'",
        "SABATO",
        "DOMENICA"
    };
    char temperatura[15];
    printf("\n");
    printf("TABELLA DELLE TEMPERATURE SETTIMANALI\n\n");
    for (j = 0; j < GIORNI; j++) {
        larghezza[j] = strlen(giorni[j]) + 20;
        for (i = 0; i < n; i++) {
            sprintf(temperatura, "%d°C", v[i].temperature[j]);
            lunghezza_temp = strlen(temperatura) - 1;
            if (lunghezza_temp + 20 > larghezza[j]) {
                larghezza[j] = lunghezza_temp + 20;
            }
        }
    }
    printf("%-15s", "CITTA'");
    for (j = 0; j < GIORNI; j++) {
        spazio_sinistra = (larghezza[j] - strlen(giorni[j])) / 2;
        spazio_destra = larghezza[j] - strlen(giorni[j]) - spazio_sinistra;
        printf("%*s%s%*s", spazio_sinistra, "", giorni[j], spazio_destra, "");
    }
    printf("\n");
    for (i = 0; i < n; i++) {
        printf("%-15s", v[i].nome);
        for (j = 0; j < GIORNI; j++) {
            sprintf(temperatura, "%d°C", v[i].temperature[j]);
            lunghezza_temp = strlen(temperatura) - 1;
            spazio_sinistra = (larghezza[j] - lunghezza_temp) / 2;
            spazio_destra = larghezza[j] - lunghezza_temp - spazio_sinistra;
            printf("%*s%s%*s", spazio_sinistra, "", temperatura, spazio_destra, "");
        }
        printf("\n");
    }
    printf("\n");
}

float calcola_media(citta c) {
    int j, somma = 0;
    for (j = 0; j < GIORNI; j++) {
        somma = somma + c.temperature[j];
    }
    return (float)somma / GIORNI;
}

int trova_massima(citta c) {
    int j, massimo = c.temperature[0];
    for (j = 1; j < GIORNI; j++) {
        if (c.temperature[j] > massimo) {
            massimo = c.temperature[j];
        }
    }
    return massimo;
}

int citta_media_massima(citta v[], int n) {
    int i, posizione = 0;
    float media_max = calcola_media(v[0]);
    for (i = 1; i < n; i++) {
        if (calcola_media(v[i]) > media_max) {
            media_max = calcola_media(v[i]);
            posizione = i;
        }
    }
    return posizione;
}

int citta_temperatura_massima(citta v[], int n) {
    int i, posizione = 0;
    int massimo = trova_massima(v[0]);
    for (i = 1; i < n; i++) {
        if (trova_massima(v[i]) > massimo) {
            massimo = trova_massima(v[i]);
            posizione = i;
        }
    }
    return posizione;
}

int main(void) {
    setlocale(LC_ALL, ".UTF8");
    citta v[DIM] = {
        {"Brescia", {0}},
        {"Milano", {0}},
        {"Torino", {0}},
        {"Venezia", {0}},
        {"Genova", {0}},
        {"Roma", {0}},
        {"Palermo", {0}},
        {"Cagliari", {0}},
        {"Trento", {0}},
        {"Trieste", {0}}
    };
    int i, pos_media, pos_max;
    srand(time(NULL));
    genera_temperature(v, DIM);
    stampa_temperature(v, DIM);
    printf("RIEPILOGO DELLE TEMPERATURE\n");
    for (i = 0; i < DIM; i++) {
        printf("\nCITTA': %s\n", v[i].nome);
        printf("Temperatura media: %.2f °C\n", calcola_media(v[i]));
        printf("Temperatura massima: %d °C\n", trova_massima(v[i]));
    }
    pos_media = citta_media_massima(v, DIM);
    pos_max = citta_temperatura_massima(v, DIM);
    printf("\nRIEPILOGO GENERALE\n");
    printf("Citta' con la media piu' alta: %s (%.2f °C)\n", v[pos_media].nome,  calcola_media(v[pos_media]));
    printf("Citta' con la temperatura massima assoluta: %s (%d °C)\n", v[pos_max].nome,
           trova_massima(v[pos_max]));
    return 0;
}

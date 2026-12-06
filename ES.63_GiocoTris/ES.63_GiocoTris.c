#include <stdio.h>
#define DIMR 3
#define DIMC 3
#define TRUE 1
#define FALSE 0
void stampa_tris(char mat[][DIMC]) {
    int i, j;
    printf("\n");
    printf("    1   2   3\n");
    for (i = 0; i < DIMR; i++) {
        printf(" %d  ", i + 1);
        for (j = 0; j < DIMC; j++) {
            printf("%c", mat[i][j]);
            if (j < DIMC - 1)
                printf(" | ");
        }
        printf("\n");
        if (i < DIMR - 1)
            printf("   ---+---+---\n");
    }
    printf("\n");
}
void inizializza_tris(char mat[][DIMC], char giocatore) {
    int r, c;
    do {
        printf("\nGiocatore %c - Inserisci la riga (1-%d): ", giocatore, DIMR);
        if (scanf("%d", &r) != 1)
            return;
        printf("Giocatore %c - Inserisci la colonna (1-%d): ", giocatore, DIMC);
        if (scanf("%d", &c) != 1)
            return;
        if (r < 1 || r > DIMR || c < 1 || c > DIMC)
            printf("\nPosizione non valida. Riprova.\n");
        else if (mat[r - 1][c - 1] != '#')
            printf("\nCasella gia' occupata. Scegli un'altra posizione.\n");
    } while (r < 1 || r > DIMR || c < 1 || c > DIMC || mat[r - 1][c - 1] != '#');
    mat[r - 1][c - 1] = giocatore;
}
int verifica_vittoria(char mat[][DIMC]) {
    int i, j;
    char simbolo;
    for (i = 0; i < DIMR; i++) {
        simbolo = mat[i][0];
        if (simbolo != '#' && simbolo == mat[i][1] && simbolo == mat[i][2])
            return TRUE;
    }
    for (j = 0; j < DIMC; j++) {
        simbolo = mat[0][j];
        if (simbolo != '#' && simbolo == mat[1][j] && simbolo == mat[2][j])
            return TRUE;
    }
    simbolo = mat[0][0];
    if (simbolo != '#' && simbolo == mat[1][1] && simbolo == mat[2][2])
        return TRUE;
    simbolo = mat[0][2];
    if (simbolo != '#' && simbolo == mat[1][1] && simbolo == mat[2][0])
        return TRUE;
    return FALSE;
}
int mat_piena(char mat[][DIMC]) {
    int i, j;
    for (i = 0; i < DIMR; i++) {
        for (j = 0; j < DIMC; j++) {
            if (mat[i][j] == '#')
                return FALSE;
        }
    }
    return TRUE;
}
int main(void) {
    char tris[DIMR][DIMC];
    char giocatore = 'X';
    int i, j;
    for (i = 0; i < DIMR; i++) {
        for (j = 0; j < DIMC; j++)
            tris[i][j] = '#';
    }
    printf("================================\n");
    printf("          GIOCO DEL TRIS\n");
    printf("================================\n");
    printf("Giocatore 1: X\n");
    printf("Giocatore 2: O\n");
    printf("Le caselle vuote sono indicate con #.\n");
    stampa_tris(tris);
    while (TRUE) {
        inizializza_tris(tris, giocatore);
        stampa_tris(tris);
        if (verifica_vittoria(tris)) {
            printf("\nComplimenti! Ha vinto il giocatore %c!\n", giocatore);
            break;
        }
        if (mat_piena(tris)) {
            printf("\nPartita terminata in parita': nessun vincitore!\n");
            break;
        }
        if (giocatore == 'X')
            giocatore = 'O';
        else
            giocatore = 'X';
    }
    printf("\nFine della partita.\n");
    return 0;
}
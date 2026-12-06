#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void) {
    int seq, conta = 0;
    int v = 0, n = 0, c = 0, b = 0;
    srand(time(NULL));
    do {
        seq = (rand() % 201) - 100;
        if (seq < 0 && v == 0) {
            v++;
            printf("Numero negativo: %d\n", seq);
        } else if (seq < 0 && n == 0) {
            n++;
            printf("Numero negativo: %d\n", seq);
        } else if (seq < 0 && c == 0) {
            c++;
            printf("Numero negativo: %d\n", seq);
        } else if (seq < 0 && b == 0) {
            b++;
            printf("Numero negativo: %d\n", seq);
        } else if (seq < 0 && conta == 0) {
            conta++;
            printf("Numero negativo: %d\n", seq);
        }
    } while (conta == 0);
    return 0;
}

#include <stdio.h>
int main(void) {
    int num;
    printf("Immettere una cifra binaria: ");
    scanf("%d", &num);
    switch (num) {
        case 0:
            printf("%d si pronuncia zero\n", num);
            break;
        case 1:
            printf("%d si pronuncia uno\n", num);
            break;
        default:
            printf("%d non e' una cifra binaria\n", num);
    }
    return 0;
}

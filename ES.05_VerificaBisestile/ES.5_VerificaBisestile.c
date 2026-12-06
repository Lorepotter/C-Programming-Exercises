#include <stdio.h>
int main(void) {
    int anno;
    printf("Inserire un anno: ");
    scanf("%d", &anno);
    if ((anno % 100 != 0 && anno % 4 == 0) || anno % 400 == 0)
        printf("L'anno e' bisestile");
    else
        printf("L'anno non e' bisestile");
    return 0;
}

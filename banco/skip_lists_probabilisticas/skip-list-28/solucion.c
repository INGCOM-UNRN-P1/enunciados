/*
 * Skip List #28
 * Catedra Programacion I - UNRN
 */
#include <stdio.h>

int main(void) {
    int nivel = 0, saltos = 0;
    if (scanf("%d %d", &nivel, &saltos) == 2) {
        int costo = (nivel * 10) + saltos + 28;
        printf("SKIP_%02d_COSTO: %d\n", 28, costo);
    }
    return 0;
}

/*
 * Skip List #16
 * Catedra Programacion I - UNRN
 */
#include <stdio.h>

int main(void) {
    int nivel = 0, saltos = 0;
    if (scanf("%d %d", &nivel, &saltos) == 2) {
        int costo = (nivel * 10) + saltos + 16;
        printf("SKIP_%02d_COSTO: %d\n", 16, costo);
    }
    return 0;
}

/*
 * Conteo de Argumentos CLI
 * Catedra Programacion I - UNRN
 */
#include <stdio.h>
#include <string.h>

int main(void) {
    char token[64] = {0};
    int count = 0;
    while (scanf("%63s", token) == 1) {
        printf("ARG[%d]: %s\n", count, token);
        count++;
    }
    printf("TOTAL: %d\n", count);
    return 0;
}

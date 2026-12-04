/*
 * Serializacion Texto #10
 * Catedra Programacion I - UNRN
 */
#include <stdio.h>
#include <string.h>

int main(void) {
    char clave[32] = {0};
    char valor[32] = {0};
    if (scanf("%31s %31s", clave, valor) == 2) {
        printf("KV_10: %s=%s\n", clave, valor);
    }
    return 0;
}

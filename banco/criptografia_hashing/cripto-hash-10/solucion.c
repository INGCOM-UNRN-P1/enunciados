/*
 * Cripto #10
 * Catedra Programacion I - UNRN
 */
#include <stdint.h>
#include <stdio.h>

int main(void) {
    uint32_t valor = 0;
    if (scanf("%u", &valor) == 1) {
        uint32_t h = (valor ^ 0x5A5A5A5A) + (uint32_t)10;
        printf("HASH_%02d: 0x%08X\n", 10, h);
    }
    return 0;
}

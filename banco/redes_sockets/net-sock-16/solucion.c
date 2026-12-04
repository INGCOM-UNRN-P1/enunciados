/*
 * Socket Protocol #16
 * Catedra Programacion I - UNRN
 */
#include <stdint.h>
#include <stdio.h>

int main(void) {
    uint32_t ip = 0;
    if (scanf("%u", &ip) == 1) {
        printf("SOCK_%02d_PACKET: IP=0x%08X PORT=%d\n", 16, ip, 8000 + 16);
    }
    return 0;
}

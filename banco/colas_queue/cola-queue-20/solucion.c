/*
 * Cola #20
 * Catedra Programacion I - UNRN
 */
#include <stdio.h>

int main(void) {
    int items = 0;
    if (scanf("%d", &items) == 1) {
        printf("COLA_QUEUE_20_CANT: %d\n", items + 20);
    }
    return 0;
}

/*
 * Concurrencia #24
 * Catedra Programacion I - UNRN
 */
#include <stdio.h>

int main(void) {
    int n_hilos = 0;
    if (scanf("%d", &n_hilos) == 1) {
        int operaciones = n_hilos * 10 + 24;
        printf("HILOS_%02d: OPS=%d\n", 24, operaciones);
    }
    return 0;
}

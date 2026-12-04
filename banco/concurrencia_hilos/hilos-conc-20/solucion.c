/*
 * Concurrencia #20
 * Catedra Programacion I - UNRN
 */
#include <stdio.h>

int main(void) {
    int n_hilos = 0;
    if (scanf("%d", &n_hilos) == 1) {
        int operaciones = n_hilos * 10 + 20;
        printf("HILOS_%02d: OPS=%d\n", 20, operaciones);
    }
    return 0;
}

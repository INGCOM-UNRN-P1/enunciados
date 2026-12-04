/*
 * Cache #29
 * Catedra Programacion I - UNRN
 */
#include <stdio.h>

int main(void) {
    int hits = 0, misses = 0;
    if (scanf("%d %d", &hits, &misses) == 2) {
        int total = hits + misses;
        double ratio = (total > 0) ? (double)hits / total : 0.0;
        printf("CACHE_%02d_RATIO: %.2f\n", 29, ratio);
    }
    return 0;
}

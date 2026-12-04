#include <stdio.h>

int main(void) {
    printf("char: %zu\nshort: %zu\nint: %zu\nlong: %zu\nlong long: %zu\n",
           sizeof(char), sizeof(short), sizeof(int), sizeof(long), sizeof(long long));
    return 0;
}

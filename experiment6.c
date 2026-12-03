#include <stdio.h>

int main(void)
{
    short int items = 7;
    unsigned int boxes = 2;
    printf("char: %zu, short: %zu, int: %zu bytes\n",
           sizeof(char), sizeof(items), sizeof(int));
    printf("unsigned int: %zu, long: %zu bytes\n",
           sizeof(boxes), sizeof(long));
    printf("float: %zu, double: %zu bytes\n",
           sizeof(float), sizeof(double));
    printf("Integer quotient: %u\n", items / boxes);
    printf("Decimal quotient: %.1f\n", (double)items / boxes);
    return 0;
}

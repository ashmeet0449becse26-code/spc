#include <stdio.h>

int main(void)
{
    puts("Left-aligned:");
    for (int row = 1; row <= 6; row++) {
        for (int star = 1; star <= row; star++)
            putchar('*');
        putchar('\n');
    }
    puts("Right-aligned:");
    for (int row = 1; row <= 6; row++) {
        for (int space = 0; space < 6 - row; space++)
            putchar(' ');
        for (int star = 1; star <= row; star++)
            putchar('*');
        putchar('\n');
    }
    return 0;
}

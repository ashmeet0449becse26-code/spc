#include <stdio.h>

int main(void)
{
    int a, b, c;
    char letter = 'A';
    puts("Enter three integers:");
    if (scanf("%d %d %d", &a, &b, &c) != 3) return 1;

    int largest = (a >= b) ? a : b;
    largest = (largest >= c) ? largest : c;
    printf("Maximum: %d\n", largest);
    printf("int to float: %.1f\n", (float)largest);
    printf("float to int: %d\n", (int)7.9f);
    int code = (int)letter;
    printf("char to int: %d\n", code);
    printf("int to char: %c\n", (char)code);
    return 0;
}

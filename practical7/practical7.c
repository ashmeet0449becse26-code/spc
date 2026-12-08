#include <stdio.h>

int main(void)
{
    int a = 6, b = 3, value = a;
    printf("Sum %d, difference %d, product %d\n",
           a + b, a - b, a * b);
    printf("Quotient %d, remainder %d\n", a / b, a % b);
    printf("a > b: %d\n", a > b);
    printf("Both positive: %d\n", a > 0 && b > 0);
    value += b;
    printf("After += b: %d\n", value);
    value++;
    printf("After increment: %d\n", value);
    value--;
    printf("After decrement: %d\n", value);
    printf("AND %d, OR %d, XOR %d\n", a & b, a | b, a ^ b);
    return 0;
}

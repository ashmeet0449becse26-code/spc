#include <stdio.h>

struct Complex {
    double real;
    double imaginary;
};

int main(void)
{
    struct Complex a = {3, 4}, b = {2, -7};
    struct Complex sum;

    sum.real = a.real + b.real;
    sum.imaginary = a.imaginary + b.imaginary;
    printf("First:  %g%+gi\n", a.real, a.imaginary);
    printf("Second: %g%+gi\n", b.real, b.imaginary);
    printf("Sum:    %g%+gi\n", sum.real, sum.imaginary);
    return 0;
}

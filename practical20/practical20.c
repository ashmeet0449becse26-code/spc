#include <stdio.h>

int is_prime(int n)
{
    if (n < 2) return 0;
    for (int divisor = 2; divisor <= n / divisor; divisor++) {
        if (n % divisor == 0) return 0;
    }
    return 1;
}

long long factorial(int n)
{
    long long product = 1;
    for (int i = 2; i <= n; i++) product *= i;
    return product;
}

void swap(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main(void)
{
    int a = 5, b = 8;
    printf("%d! = %lld\n", a, factorial(a));
    printf("Is %d prime? %s\n", a, is_prime(a) ? "Yes" : "No");
    printf("Before swap: %d %d\n", a, b);
    swap(&a, &b);
    printf("After swap: %d %d\n", a, b);
    return 0;
}

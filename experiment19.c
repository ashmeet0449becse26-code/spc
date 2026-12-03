#include <stdio.h>

int is_prime(int n)
{
    if (n < 2) return 0;
    for (int divisor = 2; divisor <= n / divisor; divisor++) {
        if (n % divisor == 0) return 0;
    }
    return 1;
}

int main(void)
{
    int low, high, found = 0;
    puts("Enter two limits (0 to 100000, smaller first):");
    if (scanf("%d %d", &low, &high) != 2 ||
        low < 0 || high > 100000 || low > high) return 1;
    printf("Primes:");
    for (int n = low; n <= high; n++) {
        if (is_prime(n)) {
            printf(" %d", n);
            found = 1;
        }
    }
    if (!found) printf(" none");
    putchar('\n');
    return 0;
}

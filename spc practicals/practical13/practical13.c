#include <stdio.h>

int main(void)
{
    int n, digits = 0;
    puts("Enter a non-negative integer:");
    if (scanf("%d", &n) != 1 || n < 0) return 1;

    long long reverse = 0;
    do {
        reverse = reverse * 10 + n % 10;
        n /= 10;
        digits++;
    } while (n > 0);
    printf("Digits = %d\nReverse = %lld\n", digits, reverse);
    return 0;
}

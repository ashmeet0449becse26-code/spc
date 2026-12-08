#include <stdio.h>

int main(void)
{
    int n;
    puts("Enter a non-negative integer:");
    if (scanf("%d", &n) != 1 || n < 0) return 1;

    int digits = 1;
    for (int copy = n; copy >= 10; copy /= 10)
        digits++;
    long long sum = 0;
    for (int copy = n; copy > 0; copy /= 10) {
        int digit = copy % 10;
        long long power = 1;
        for (int i = 0; i < digits; i++)
            power *= digit;
        sum += power;
    }
    printf("Sum of powers = %lld\n", sum);
    puts(sum == n ? "Armstrong number" : "Not an Armstrong number");
    return 0;
}

#include <stdio.h>

int main(void)
{
    int n, number = 1;
    long long total = 0;
    puts("Enter N (1 to 1000000):");
    if (scanf("%d", &n) != 1 || n < 1 || n > 1000000)
        return 1;
    while (number <= n) {
        total += number;
        number++;
    }
    printf("Sum = %lld\n", total);
    return 0;
}

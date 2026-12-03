#include <stdio.h>

int main(void)
{
    int n;
    puts("How many terms (1 to 90)?");
    if (scanf("%d", &n) != 1 || n < 1 || n > 90) return 1;
    long long first = 0, second = 1;
    for (int i = 0; i < n; i++) {
        printf("%lld ", first);
        long long next = first + second;
        first = second;
        second = next;
    }
    putchar('\n');
    return 0;
}

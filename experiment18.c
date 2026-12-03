#include <stdio.h>

int main(void)
{
    int n = 10;
    long long first = 0, second = 1;
    for (int i = 0; i < n; i++) {
        printf("%lld ", first);
        long long next = first + second;
        first = second;
        second = next;
    }
    putchar('\n');
    puts("Enter an upper limit (0 to 10000):");
    if (scanf("%d", &n) != 1 || n < 0 || n > 10000) return 1;
    long long sum = 0;
    for (int i = 2; i <= n; i += 2)
        sum += i;
    printf("Even sum = %lld\n", sum);

    int pass = 1;
repeat:
    printf("Pass %d:", pass);
    for (int i = 1; i <= 6; i++) {
        if (i == 2) continue;
        if (i == 5) break;
        printf(" %d", i);
    }
    putchar('\n');
    if (pass == 1) {
        pass++;
        goto repeat;
    }
    return 0;
}

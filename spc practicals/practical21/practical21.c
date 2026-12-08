#include <stdio.h>

void count_call(void)
{
    auto int local = 0;
    static int calls = 0;
    extern int shared;
    local++;
    calls++;
    shared += 10;
    printf("local=%d calls=%d shared=%d | loop:", local, calls, shared);
    for (register int i = 1; i <= 3; i++)
        printf(" %d", i);
    putchar('\n');
}

int shared = 0;

int main(void)
{
    count_call();
    count_call();
    return 0;
}

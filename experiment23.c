#include <stdio.h>

int main(void)
{
    int values[] = {4, 2, 4, 7, 2, 4, 9};
    int count = sizeof(values) / sizeof(values[0]);
    int found = 0;
    printf("Duplicates:");
    for (int i = 0; i < count; i++) {
        int seen = 0;
        for (int j = 0; j < i; j++)
            if (values[j] == values[i]) seen = 1;
        if (seen) continue;

        for (int j = i + 1; j < count; j++) {
            if (values[j] == values[i]) {
                printf(" %d", values[i]);
                found = 1;
                break;
            }
        }
    }
    if (!found) printf(" none");
    putchar('\n');
    return 0;
}

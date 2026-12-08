 #include <stdio.h>

int main(void)
{
    int marks[] = {72, 85, 63, 90, 80};
    int total = 0, highest = marks[0], lowest = marks[0];
    for (int i = 0; i < 5; i++) {
        total += marks[i];
        if (marks[i] > highest) highest = marks[i];
        if (marks[i] < lowest) lowest = marks[i];
    }
    printf("Total: %d   Average: %.1f\n", total, total / 5.0);
    printf("Highest: %d   Lowest: %d\n", highest, lowest);

    int a[2][2] = {{1, 2}, {3, 4}};
    int b[2][2] = {{5, 6}, {7, 8}};
    int sum[2][2];
    puts("Matrix sum:");
    for (int r = 0; r < 2; r++) {
        for (int c = 0; c < 2; c++) {
            sum[r][c] = a[r][c] + b[r][c];
            printf("%3d", sum[r][c]);
        }
        putchar('\n');
    }
    return 0;
}

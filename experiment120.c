#include <stdio.h>

int main(void) {
    int n, mark;
    int passed = 0, highest = 0, lowest = 100, sum = 0;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &mark);
        if (mark >= 40) {
            passed++;
        }
        if (mark > highest) {
            highest = mark;
        }
        if (mark < lowest) {
            lowest = mark;
        }
        sum += mark;
    }
    double average = (double)sum / n;
    printf("%d %d %d %.2f\n", passed, highest, lowest, average);
    return 0;
}

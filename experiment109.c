#include <stdio.h>

int main() {
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    printf("Prime numbers up to %d are:\n", n);

    for (int i = 2; i <= n; i++) {
        int isPrime = 1;  // Assume i is prime

        for (int j = 2; j < i; j++) {
            if (i % j == 0) {
                isPrime = 0;  // i has a divisor
                break;
            }
        }

        if (isPrime == 1) {
            printf("%d ", i);
        }
    }

    return 0;
}

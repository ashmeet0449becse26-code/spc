#include <stdio.h>
int swap(int *x, int *y) {
    int temp;
    temp = *x;
    *x = *y;
    *y = temp;

    return 0;
}
void main() {
    int a, b;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    printf("Before swapping: a = %d, b = %d\n", a, b);
    swap(&a, &b);
    printf("After swapping: a = %d, b = %d\n", a, b);
}

#include<stdio.h>
int main(){
    int num, first, second, third, sum, product, rev, diff;
    printf("Enter a 3 digit number: ");
    scanf("%d", &num);
    first = num / 100;
    second = (num / 10) % 10;
    third = num % 10;
    sum = first + second + third;
    product = first * second * third;
    rev = third * 100 + second * 10 + first;
    diff = num - rev;
    printf("Sum of all digits: %d\n", sum);
    printf("Product of all digits: %d\n", product);
    printf("Reverse of the number: %d\n", rev);
    printf("Difference between original and reverse number: %d\n", diff);
    return 0;
}

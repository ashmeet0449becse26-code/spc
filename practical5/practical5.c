#include <stdio.h>

int main(void)
{
    int roll_no = 12;
    float marks = 84.5f;
    char grade = 'A';
    const int max_marks = 100;

    printf("Roll: %d  Grade: %c\n", roll_no, grade);
    {
        int bonus = 2;
        printf("Bonus: %d\n", bonus);
        marks += bonus;
    }
    printf("Final marks: %.1f out of %d\n", marks, max_marks);
    return 0;
}

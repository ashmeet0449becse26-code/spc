#include <stdio.h>

int main(void)
{
    int marks;
    char grade;
    puts("Enter marks (0 to 100):");
    if (scanf("%d", &marks) != 1 || marks < 0 || marks > 100)
        return 1;
    if (marks >= 80) grade = 'A';
    else if (marks >= 65) grade = 'B';
    else if (marks >= 50) grade = 'C';
    else grade = 'F';

    printf("Grade %c: ", grade);
    switch (grade) {
        case 'A': puts("Excellent"); break;
        case 'B': puts("Good"); break;
        case 'C': puts("Pass"); break;
        default:  puts("Needs improvement");
    }
    return 0;
}

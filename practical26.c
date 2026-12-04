#include <stdio.h>

struct Student {
    int roll;
    char name[40];
    float marks;
};

int main(void)
{
    struct Student students[] = {
        {101, "Aman Singh", 85.5f},
        {102, "Riya Shah", 91.0f},
        {103, "Neha Kaur", 78.0f}
    };

    printf("%-5s %-14s %s\n", "Roll", "Name", "Marks");
    for (int i = 0; i < 3; i++) {
        printf("%-5d %-14s %.1f\n", students[i].roll,
               students[i].name, students[i].marks);
    }
    return 0;
}

#include <stdio.h>

int main(void)
{
    char name[60];
    int age;
    float maths, physics, computing;

    puts("Enter your full name:");
    if (scanf(" %59[^\n]", name) != 1) return 1;
    puts("Enter age, then maths, physics and computing marks:");
    if (scanf("%d %f %f %f", &age, &maths, &physics,
              &computing) != 4) return 1;

    printf("Name: %s\nAge: %d\n", name, age);
    printf("Maths: %.1f  Physics: %.1f  Computing: %.1f\n",
           maths, physics, computing);
    return 0;
}

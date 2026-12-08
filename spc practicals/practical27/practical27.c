#include <stdio.h>

struct Distance {
    int feet;
    int inches;
};

int main(void)
{
    struct Distance first = {5, 9}, second = {3, 7};
    struct Distance total;
    int inches = first.inches + second.inches;

    total.feet = first.feet + second.feet + inches / 12;
    total.inches = inches % 12;
    printf("%d ft %d in + %d ft %d in = %d ft %d in\n",
           first.feet, first.inches, second.feet, second.inches,
           total.feet, total.inches);
    return 0;
}


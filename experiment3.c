#include <stdio.h>
#define PI 3.14159
#define RADIUS 5.0

int main(void)
{
    double area = PI * RADIUS * RADIUS;
    // printf("Calculating area...\n");
    printf("Radius = %.1f\nArea = %.2f\n", RADIUS, area);
    return 0;
}

#include <stdio.h>
#include <math.h>

int main(void)
{
    double u = 4, a = 2, t = 3, b = 9, c = 1, p = 12;
    double v = u + a * t;
    double s = u * t + 0.5 * a * t * t;
    double result_t = 2 * a + sqrt(b) + 9 * c;
    double h = sqrt(b * b + p * p);

    printf("V = %.2f\nS = %.2f\n", v, s);
    printf("T = %.2f\nH = %.2f\n", result_t, h);
    return 0;
}

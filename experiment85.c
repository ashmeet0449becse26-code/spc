#include <stdio.h>
float getDiameter(float n)
{
  float d;
    d=2*n;
    return d;
}
float getArea(float n)
{ float pi=3.1416;
    float area=pi*n*n;
 return area;
}
int main()
{
  float num;
  scanf ("%f", &num);
  printf("%.2f\n%.2f",getDiameter(num),getArea(num));
  return 0;
}

#include <stdio.h>
void cube(int n)
{ int c;
 c=n*n*n;
 printf("%d",c);
}
int main()
{
    int num;
    scanf ("%d", &num);
    cube(num);
    return 0;
}

#include <stdio.h>
void factorial(int n)
{ long result=1;
    for(int i=1;i<=n;i++){
        result*=i;
    }
 printf("%ld",result);
}
int main()
{
    int num;
    scanf ("%d", &num);
    factorial(num);
    return 0;
}

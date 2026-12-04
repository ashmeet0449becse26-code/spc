#include <stdio.h>
/* Include other headers as needed */
#define REV(n) ()
int main()
{ int n,r1,r2,r3,r4;
 scanf("%d",&n);
 r1=n%10;
 r2=(n/10)%10;
 r3=((n/10)/10)%10;
 r4=(((n/10)/10)/10);
 printf("%d",(r1*1000)+(r2*100)+(r3*10)+r4);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}

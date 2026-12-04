#include <stdio.h>
int main()
{ int N;
 scanf("%d",&N);
 if(N>=1&&N<=1000)
 {
 do{
     printf("%d ",N);
     N--;
 }
 while(N>=1);
}
    return 0;
}

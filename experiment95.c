#include <stdio.h>
void printPrimes(int a, int b)
{  int p=0;
    int f=0;
    for(int i=a;i<=b;i++){
        p=1;
        if(i<=1)
            p=0;
    for(int j=2;j<=i/2;j++){
        if(i%j==0){
            p=0;
            break;
        }
    }
        if(p){
            printf("%d ",i);
        f=1;
        }
}
  if(f==0)
      printf("-1");
}
int main()
{
  int a,b;
  scanf("%d%d", &a,&b);
  printPrimes(a, b);
  return 0;
}

#include <stdio.h>
int power(int num, int pow)
{ if(pow<0){
  return -1;  
  }
  else if(pow==0){
      return 1;
  }
  else{
      int a=1;
      for(int i=1;i<=pow;i++){
          a=a*num;
      }
      return a;
  }
}
int main()
{
  int a,b;
  scanf("%d%d",&a,&b);
  printf("%d",power(a,b));
  return 0;
}

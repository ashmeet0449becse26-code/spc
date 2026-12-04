#include <stdio.h>
void numDigits(int n)
{ int c=0;
 if(n==0){
     printf("1");
 }
  else{while(n>0){
         c++;     
      n=n/10; 
  }
 printf("%d",c);
 }
}
int main()
{
  int num;
  scanf ("%d", &num);
  numDigits(num);
  return 0;
}

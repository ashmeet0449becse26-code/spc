#include <stdio.h>
/* Include other headers as needed */
int main()
{ int n;
  scanf("%d",&n);
 int a=2;
  for(int i=2;i<=n;i++){
      int prime=1;
     for(int j=2;j<i;j++){
         if(i%j==0){
             prime=0;
             break;
         }
     }
 if(prime==1){
     printf("%d\n",i);
 }
  }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}

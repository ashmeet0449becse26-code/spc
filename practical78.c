#include <stdio.h>
/* Include other headers as needed */
int main()
{ int N;
  scanf("%d",&N);
 int s=0;
  for(int i=0;i<N;i++){
      int n;
      scanf("%d",&n);
      if(n>=50&&n<=100){
          s++;
      }
  }
   printf("%d",s);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}

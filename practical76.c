#include <stdio.h>
/* Include other headers as needed */
int main()
{ int N;
 scanf("%d",&N);
 while(N--){
     int n,original,reverse=0;
     scanf("%d",&n);
     original=n;
     do{
         reverse=reverse*10 + n%10;
         n=n/10;
     }
     while(n>0);
     if(original==reverse){
         printf("Equal\n");
     }
     else{
         printf("Not Equal\n");
     }
 }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}

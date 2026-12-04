#include <stdio.h>
/* Include other headers as needed */
int main()
{ int n;
  scanf("%d",&n);
 int c=0;
  for(int i=1;i<=n/2+1;i++){
      int sum=0;
     for(int j=i;sum<n;j++){
         sum=sum+j;
         if(sum == n && j>i){
             for(int k=i;k<=j;k++){
                 printf("%d",k);  
                 if(k<j){
                     printf(" ");
             }
             }
             printf("\n");
             c++;
             break;
         }
     }
  }
 if(c>0){
     printf("%d\n",c);
 }
 else{
     printf("0\n");
 }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}

#include <stdio.h>
/* Include other headers as needed */
int main()
{ int n;
 scanf("%d",&n);
 int a=1;
 for(int i=1;i<=n;i++){
     int s=a;
     int e=a+i-1;
      if(i%2!=0){
     for(int j=s;j<=e;j++){  
        printf("%d",j);
         if(j!=e){
             printf(" ");
         }
     }
      }   
     else{
         for(int j=e;j>=s;j--){
             printf("%d",j);{
                 if( j!=s){
                     printf(" ");
                 }
             }
         }
     }
     printf("\n");  
    a=a+i;
     }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}

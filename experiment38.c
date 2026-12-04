#include <stdio.h>
/* Include other headers as needed */
int main()
{int N;
 scanf("%d",&N);
 for(int i=1;i<=N;i++){
     for(int j=1;j<=N;j++){
         if(i==(N/2+1)||j==(N/2+1)){
             printf("*");
         }
         else{
             if(j<=(N/2)+1){
             printf(" ");
             }
         }
     }
     printf("\n");
 }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}

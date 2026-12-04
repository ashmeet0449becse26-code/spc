//  Sum of even numbers from 2 to n  //

#include<stdio.h>
int main(){
     int i, n,sum=0;
     printf("Enter a number: ");
     scanf("%d",&n);
     for(int i=2;i<=n;i++){
        if(i%2==0){
            sum+=i;
        }
     }
     printf("Sum of even numbers from 2 to %d is: %d",n,sum);
    return 0;
}

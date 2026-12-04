//  Sum of even numbers from 2 to n using functions  //

#include<stdio.h>
int sum_of_even_numbers(int n){
   
    int sum=0;
    for(int i=2;i<=n;i++){
        if(i%2==0){
            sum+=i;
        }
    }
    printf("Sum of even numbers from 2 to %d is: %d",n,sum);
    return sum;
}
int main(){
    int n;
    printf("Enter a number: ");
    scanf("%d",&n);
    sum_of_even_numbers(n);
    return 0;
}

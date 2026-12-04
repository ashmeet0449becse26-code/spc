#include<stdio.h>
 void main()
 {
    int n,c=0;//variable declaration
    printf("Enter a number: ");
    scanf("%d",&n);
   for (int i=1; i<=n;i++)
    {
    if (n%i==0)  //condition to check whether the number is divisible by i
    {
        c++;    //incrementing the value of c if the number is divisible by i
    }    
}
    if(c==2)   //if the value of c is 2 then the number is prime
    {
        printf("Prime");
    }
    else{
    printf("Not Prime");
    }
 }

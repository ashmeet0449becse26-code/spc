// check if n is palindrome or not  //

#include<stdio.h>
void main(){
    int n,rev=0;
    printf("Enter a number: ");
    scanf("%d",&n);
    int original=n;
    while(original>0){
        int digit=original%10;
        rev=(rev*10)+digit;
        original/=10;

    }
    if(n == rev){
        printf("%d is a palindrome number",n);
    }
    else{
        printf("%d is not a palindrome number",n);
    }
}

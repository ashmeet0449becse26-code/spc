// number is prime or not  //

#include<stdio.h>
int main(){
    int n;
    printf("Enter a number: ");
    scanf("%d",&n);
    if(n<=1){
        printf("not prime\n");
        return 0;
    }
    int i=2;
    while(i<n){
        if(n%i==0){
            printf("not prime\n");
            return 0;
        }
        i++;
    }
    printf("prime\n");
    return 0;
}

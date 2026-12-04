// printing prime numbers upto n //

#include<stdio.h>
int main(){
    int n;
    printf("Enter a number: ");
    scanf("%d",&n);
    printf("prime no.s upto %d are : ",n);
    for(int i=1;i<n;i++){
        for(int j=2;j<=i-1;j++)
        {
        if(i%j!=0){
            printf("%d",i);
         
        }
       
    }

    return 0;
}
}

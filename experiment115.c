// print the largest among 3 numbers

#include<stdio.h>
void main(){
    int a,b,c;
    printf("enter the numbers :");
    scanf("%d %d %d",&a,&b,&c);
    if(a>b&&a>c){
            printf("a is greatest");  
    }
    else if(b>c&&b>a){
        
            printf("b is gratest");
        
    }
    else{
        printf("c is greatest");
    }
}

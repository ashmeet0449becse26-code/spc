// check wether the number is zero,positive or negative //

#include<stdio.h>
void main(){
    int n;
    printf("enter the number : ");
    scanf(" %d",&n);
    if(n>0){
        printf("positive");
    }
    else if(n==0){
        printf("zero");
    }
    else{
      printf("negative");
    }
}

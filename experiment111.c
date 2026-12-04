#include<stdio.h>
void main(){
    int i =1;
    while(i<10){
        i=i+2;
        if(i==8){
            break;
        }
        printf("%d\n",i);
    }
}

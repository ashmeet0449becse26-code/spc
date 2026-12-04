#include<stdio.h>
void main(){
    float a,b,c,d,e;
    printf("enter the 5 subject marks:");
    scanf("%f , %f , %f , %f , %f", &a, &b, &c, &d, &e);
   float avg = (a + b + c + d + e) / 5;
    printf("Average marks: %.2f\n", avg);
}

#include<stdio.h>
#include<math.h>
#include<string.h>
#include<ctype.h>
void main(){
    char s[100] = "Prabhjot";
    char s1[100];
    strcpy(s1,s);
    if(strcmp(s1,s)==0){
        printf("equal\n");
    }
    else{
        printf("not equal\n");
    }
    printf("the length of the string is %d\n",strlen(s));
    printf("the sq root of a number is %.3lf\n",sqrt(2));
    printf("the power of a number is %.3lf\n",pow(2,3));
    printf("the floor value of a number is %.0lf\n",floor(4.6));
    printf("the ceiling value of a number is %.0lf\n",ceil(4.6));
}

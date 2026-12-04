#include<stdio.h>
#include<math.h>
#include<string.h>
#include<ctype.h>
#include<time.h>
void main()
{
    time_t t;
    t = time(NULL);
    printf("the print current time %d",t);
    printf("the print current time %s",ctime(&t));
    char ch = "A";
    if(isalpha(ch))
    {
        printf("Alphabet\n");
    }
    else
    {
        printf("Not an alphabet\n");
    }
    if(isdigit(ch))
    {
        printf("Not a digit\n");
    }
    else{
        printf("not a digit\n");
    }
    if(islower(ch))
    {
        printf("lower case\n");
    }
    else
    {
        printf("not in lowercase\n");
    }
    if(isupper)
    {
        printf("uppercase\n");
    }
    else{
        printf("not in uppercase\n");
    }
}

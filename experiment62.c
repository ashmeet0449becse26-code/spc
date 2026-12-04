#include <stdio.h>
/* Include other headers as needed */
int main()
{ char c;
 scanf("%c",&c);
 if(c>=65&&c<=90){
     printf("UPPER CASE");
 }
 else if(c>=48&&c<=57){
  printf("Digit");
 }
 else if(c>=97&&c<=122){
     printf("lower case");
 }
 else{
    printf("Special character"); 
 }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}

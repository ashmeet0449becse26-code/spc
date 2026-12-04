#include <stdio.h>
/* Include other headers as needed */
void swapValues(int *a,int *b){
    int temp= *a;
    *a = *b;
    *b=temp;
}
int main()
{ int a,b;
  scanf("%d %d",&a,&b);
 swapValues(&a,&b);
  printf("%d\n%d",a,b);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}

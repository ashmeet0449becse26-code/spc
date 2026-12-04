#include <stdio.h>
/* Include other headers as needed */
int main()
{ int n;
 scanf("%d",&n);
 int a[n];
 for( int i=1;i<=n;i++){
     scanf("%d",&a[i]);
     }
  for(int j=n;j>=1;j--){
         printf("%d ",a[j]);
 }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}

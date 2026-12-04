#include <stdio.h>
/* Include other headers as needed */
int main()
{int n;
 scanf("%d",&n);
 int a[n];
 for(int i=0;i<n;i++){
     scanf("%d",&a[i]);
 }
 int j=1;
 for(int i=0;i<n;i++){
     if(a[i] != a[j-1]){
         a[j] = a[i];
         j++;
     }
 }
 printf("%d\n",j);
 for(int k=0;k<j;k++){
     printf("%d ",a[k]);
 }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}

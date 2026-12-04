#include <stdio.h>
#include<limits.h>
/* Include other headers as needed */
int main()
{ int n,found=0,f=INT_MIN,s=INT_MIN;
 scanf("%d",&n);
 int a[n];
 for(int i=0;i<n;i++){
     scanf("%d",&a[i]);
 }
 for (int i=0;i<n;i++){
     if(a[i]>f){
       if(f==INT_MIN){
           f=a[i];
       }  
        else{
            s=f;
            f=a[i];
            found=1;
        }
     }
     else if(a[i]<f && a[i]>s){
         s=a[i];
         found=1;
     }
 }
 if(found==1){
     printf("%d",s);
 }
 else{
     printf("-1");
 }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}

#include <stdio.h>
    int isSorted(int a[],int n){
    if(n<=1){
        return 1;
    }
    if(a[n-1]>a[n-2] || a[n-1]==a[n-2]){
        isSorted(a,n-1);
    }      
   else{
       return 0;
   }
}
int main()
{ int n;
 scanf("%d",&n);
 int a[n];
 for(int i=0;i<n;i++){
     scanf("%d",&a[i]);
 }
    if(isSorted(a,n)==1){
        printf("Sorted");
    }
 else{
    printf("Not Sorted");
     }
    return 0;
}

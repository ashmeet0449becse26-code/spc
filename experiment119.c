#include<stdio.h>
#include<limits.h>
int main(){
    int n;
    scanf("%d",&n);
    int a[n],x,i;
    for(i=0;i<n;i++){
        x=a[i];
        scanf("%d",&a[i]);
        if(x>a[i]){
            x=a[i];
        }
    }
    printf("%d",x);
    return 0;
}

#include<stdio.h>
int main(){
    int p,i,j,k;
    scanf("%d",&p);
    for(i=1;i<p;i++){
      for(j=i+1;j<p;j++){
        for(k=j+1;k<p;k++){
            if(i+j+k==p&&i*i+j*j==k*k){
                goto found;
            }
        }
      }
    }
    printf("NONE\n");
    return 0;

    found:
    printf("%d %d %d\n",i,j,k);
    return 0;
}

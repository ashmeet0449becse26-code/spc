#include <stdio.h>
int main()
{ int n;
  scanf("%d",&n);
   int a[10][10];
 int sumx=0;
        int sumy=0;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
           scanf("%d",&a[i][j]);
            if(i==j){
                sumx=sumx+a[i][j];
            }
            if(i+j == n-1){
                sumy=sumy + a[i][j];
            }
        }
        }
  printf("%d\n%d\n",sumx,sumy);
    return 0;
}

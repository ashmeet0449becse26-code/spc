#include <stdio.h>
int main()
{ int a,b;
  scanf("%d %d",&a,&b);
  int x[10][10];
  for(int i=0;i<a;i++){  
      for(int j=0;j<b;j++){
          scanf("%d",&x[i][j]);   
      }
  }
 for(int i=0;i<a;i++){
     int sum=0;
     for(int j=0;j<b;j++){
         sum=sum + x[i][j];
     }
     printf("Row %d: %d\n",i+1,sum);
  }
    return 0;
}

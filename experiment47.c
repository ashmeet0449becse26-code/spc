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
  for(int i=0;i<b;i++){
      for(int j=0;j<a;j++){
          printf("%d",x[j][i]); 
          if(j<a-1){
              printf(" ");
          }
      }
      printf("\n");
  }
    return 0;
}

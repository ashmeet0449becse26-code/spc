#include <stdio.h>
void table( int n, int m){
    for(int i=1;i<=m;i++){
        printf("%d\n",n*i);
    }
  // Write your code here
}
int main()
{
    int n, m;
    scanf ("%d", &n);
    scanf ("%d", &m);
    table(n, m);
    return 0;
}

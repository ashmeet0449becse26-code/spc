#include<stdio.h>
int main(){
   int cb,wa;
    scanf("%d %d",&cb,&wa);
    if(wa>0){
        if(wa%100==0){
            if(wa<=10000){
                if(cb-wa>=1000){
                    printf("Transaction Status: Valid\n");
                    printf("Withdrawal Amount: %d\n",wa);
                    printf("Remaining Balance: %d\n",cb-wa);
                }
            }
        }
    }
    else{
        printf("Transaction Status: Invalid\n");
        printf("Remaining Balance: %d\n",cb);
    }
    return 0;
}

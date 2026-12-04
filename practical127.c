#include<stdio.h>
int main(){
    int pa;
    scanf("%d",&pa);
    printf("Purchase Amount: %d\n",pa);
    if(pa>=5000){
    printf("Discount Percentage: 10\n");
    printf("Discount Amount: %.2f\n",pa*0.10);
    printf("Amount After Discount: %.2f\n",pa-pa*0.10);
    printf("GST: %.2f\n",(pa-pa*0.10)*0.18);
    printf("Final Payable Amount: %.2f\n",(pa-pa*0.10)+(pa-pa*0.10)*0.18);
    }
    
    else{
        printf("Discount Percentage: 5\n");
        printf("Discount Amount: %.2f\n",pa*0.05);
        printf("Amount After Discount: %.2f\n",pa-pa*0.05);
        printf("GST: %.2f\n",(pa-pa*0.05)*0.18);
    }
    return 0;
}

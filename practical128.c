#include<stdio.h>
int main(){
    float s;
    scanf("%f",&s);
    printf("Basic Salary: %.2f\n",s);
    printf("HRA: %.2f\n",s*0.20);
    printf("DA: %.2f\n",s*0.15);
    printf("Gross Salary: %.2f\n",s+s*0.20+s*0.15);
    printf("PF Deduction: %.2f\n",s*0.12);
    printf("Professional Tax: 200.00\n");
    printf("Net Salary: %.2f\n",s+s*0.20+s*0.15-s*0.12-200);

    return 0;
}

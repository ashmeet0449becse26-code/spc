#include<stdio.h>
int main(){
     float ior,fr,tfc;
    scanf("%f %f %f",&ior,&fr,&tfc);
    printf("Distance Travelled: %.2f\n",fr-ior);
    printf("Fuel Consumed: %.2f\n",tfc);
    printf("Fuel Efficiency: %.2f\n",(fr-ior)/tfc);
    printf("Total Fuel Cost: %.2f\n",((tfc)*105));
    return 0;
}

#include<stdio.h>
int main()
{
     int sp,afi,ap;
    scanf("%d %d %d",&sp,&afi,&ap);
    if((sp>=85&&sp<=100)&&(afi<=300000)&&(ap>=74)){
        printf("Scholarship percentage: 50%\n");
        printf("Tution Fee: 120000\n");
        printf("Scholarship Amount: %d\n",(120000*50)/100);
        printf("Remaining Tution Fee: %d\n",120000-(120000*50)/100);
    }
    else if((sp>=75&&sp<85)&&(afi<=500000)&&(ap>=74)){
        printf("Scholarship percentage: 25%\n");
        printf("Tution Fee: 120000\n");
        printf("Scholarship Amount: %d\n",(120000*25)/100);
        printf("Remaining Tution Fee: %d\n",120000-(120000*25)/100);
    }
    else{
        printf("Scholarship percentage: 0%\n");
        printf("Tution Fee: 120000\n");
        printf("Scholarship Amount: 0\n");
        printf("Remaining Tution Fee: 120000\n");
    }
    return 0;
}

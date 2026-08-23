#include<stdio.h>
int main(){
    float cp,sp,amount;

    //Input cost price, selling price

    printf("Enter cost price: ");
    scanf("%f",&cp);

    printf("Enter selling price:");
    scanf("%f",&sp);

    //Check profit or Loss

    if (sp>cp){
        amount= (sp-cp);
        printf("profit: %f\n",amount);

    }
    if (cp>sp){
        amount=(cp-sp);
        printf("loss: %f\n",amount);
        
    }
    if (cp==sp){
        printf(" No profit, no Loss");
        
    }
    return 0;
}
#include<stdio.h>
int main(){
    int CP;
    printf("enter cost price: ");
    scanf("%d",& CP);
    int SP;
    printf(" enter selling price:");
    scanf("%d",&SP);
    if(SP>CP){
        printf(" profit=%.2d",SP-CP);
    }
    else if(CP>SP)
    {
        printf("loss=%.2d",CP-SP);
    }
    else{
        printf(" no loss no profit");
    }
    return 0;
}
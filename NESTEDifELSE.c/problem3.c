#include<stdio.h>
int main(){
    int a,b,c;
printf("enter the number:",a);
scanf("%d", &a);
printf("enter the number:",b);
scanf("%d", &b);
printf("enter the number:",c);
scanf("%d", &c);
if(a>b && a>c){
    printf("\na is the largest");
    printf("\nb is the second largest");
    printf("\nc is the third largest");
}
else if(b>a && b>c){
    printf("\nb is the largest");
    printf("\na is the second largest");
    printf("\nc is the third largest");
}
else{
    printf("\nc is the largest");
    printf("\na is the second largest");
    printf("\nb is the third largest");
}
return 0;
}

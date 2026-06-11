#include<stdio.h>
int main(){
    int a, b, c;
    printf("enter a numbers:");
    scanf("%d",&a);
    printf("enter a numbers:");
    scanf("%d",&b);
    printf("enter a numbers");
    scanf("%d",&c);
    if((a+b)>c && (b+c)>a && (a+c)>b)
    {
        printf("valid triangle");
    }
    else{
        printf(" invalid triangles");
    }
    return 0;
}
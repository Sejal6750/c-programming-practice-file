//take two integer input,a and b:a>b,and find the remainder when a is divided by b

#include<stdio.h>
int main(){
    int a,b;
    printf("Enter value of a and b");
    scanf("%d %d",&a,&b);
    int Q=a/b;
    printf("the value of Q:%d",Q);
    int R=a-(b*Q);
    printf("\nThe remainder is R:%d",R);
    return 0;
}




include<stdio.h>
int main(){
    int a,b;
    printf(" enter dividend:");
    scanf("%d",&a);
    printf("enter divisor:");
    scanf("%d",&b);
    //int q=a/b;
    //int r=a-(b*q);
    //printf("the remainder when %d is divided by %d is:%d",a,b);

    return 0;
}

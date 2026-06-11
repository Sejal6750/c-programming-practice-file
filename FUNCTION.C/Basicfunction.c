#include<stdio.h>
void by_value(int a){
    a=100;
}
void by_reference(int *a){
    *a=100;
}
int main(){
    int n1=10, n2=20;
    by_value(n1);
    by_reference(&n2);
    printf("value of n1:%d , value of n2 :%d", n1 , n2);
    return 0;
}

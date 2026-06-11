#include<stdio.h>
int main()
{
    int i=2,j=3 ,k,l;
    float a,b;
    k = i/j*j;
    printf("the value of k : %d",k);
    l =j/i*i;
    printf("\nthe value of l : %d",l);
    a =i/j*j;
    printf("\nthe value of a : %f",a);
    b =j/i*i;
    printf("\nthe value of b :%f",b);
    return 0;
}

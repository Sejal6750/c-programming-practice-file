#include<stdio.h>
int main(){
     for(int i=1; i<=100; i++)
     {
        if(i%2!=0){// no. is odd
            continue;
        }
        printf("%d ", i);
     }
     return 0;
}
//#include<stdio.h>
//int main(){
  //  for(int i=1; i<=100; i++)
    //{
     //   if(i%2==0) {//no is even
       // continue;
    //}
    //printf("%d ",i);
//}
  //  return 0;
//}
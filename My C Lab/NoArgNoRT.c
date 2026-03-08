#include<stdio.h>
 void sum(void);
 void main() {
    sum();
}
   void sum() {
    int a=3 , b=7 , sum=0;
    sum = a + b;
    printf("sum is : %d", sum);
}
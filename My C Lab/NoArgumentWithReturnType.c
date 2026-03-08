#include<stdio.h>
  
int sum(void);
 
void main()  {
     
    int s;
    s = sum();
    printf("sum is %d",s);
} 

int sum() {
    int a,b,sum =0;
    printf("enter a and b");
    scanf("%d%d",&a,&b);
    sum = a + b;
    return sum;

}


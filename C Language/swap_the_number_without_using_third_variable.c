#include<stdio.h>
int main()
{
    int a=10,b=20,temp=0;
    printf("before swapping\n");
    printf("%d%d\n",a,b);
    printf("After swapping\n");
    temp=a;
    a=b;
    b=temp;
    printf("%d%d",a,b);
}
#include<stdio.h>
int main()
{
    int a=5,b=1,sum=0;
    while(b<=a)
    {
        sum=sum+b;
        b++;
    }

    printf("The total sum of natural number is =%d",sum);
}
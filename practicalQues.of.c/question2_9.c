#include<stdio.h>
int main()
{
    int a=4,factorial=1;

    for(int i=1;i<=a;i++)
    {
        factorial=factorial*i;
    }
    printf("The total factorial is=%d",factorial);
}
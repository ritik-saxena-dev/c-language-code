#include<stdio.h>
int main()
{
    int a=8;
    int factor=0;
    for(int i=1;i<=a;i++)
    {
        if(a%i==0)
        {
            factor++;
        }
    }
    printf("Total factor is %d",factor);
}

#include<stdio.h>
int main()
{
    int x=6;
    int sum=0;
    for(int i=1;i<x;i++)
    {
        if(x%i==0)
        {
            sum=sum+i;
        }
    }
    if(sum==x)
    {
        printf("This is the perfect number.");
    }
    else{
        printf("Not.");
    }
}

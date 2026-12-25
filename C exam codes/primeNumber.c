#include<stdio.h>
int main()
{
    int a=24,count=0;
    for(int i=1;i<=23;i++)
    {
        if(a%i==0)
        {
            count++;
        }
    }
    if(count==2)
    {
        printf("This number is prime number.");
    }
    else{
        printf("This number is not prime number.");
    }
}
#include<stdio.h>
int main()
{
    int a=7;
    int flag=0;
    if(a>2)
    {
        for(int i=2;i<a;i++)
        {
            if(a%i==0)
            {
                printf("Given number is not prime number.");
                flag++;
                break;
            }
        }
    }
    if(flag==0)
    {
        printf("The number is prime no.");
    }

}
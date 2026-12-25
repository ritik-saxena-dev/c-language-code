#include<stdio.h>
int main()
{
    int a=6;
    for(int i=2;i<5;i++)
    {
        if(a%i==0)
        {
            printf("The number is not prime number");
            break;
        }
        else{
            printf("The number is prime number");
            break;
        }
    }
}
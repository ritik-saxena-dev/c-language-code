#include<stdio.h>
int main()
{
    int a=121,digit=0,temp=a,rem=0;
    while(a>0)
    {
        rem=a%10;
        digit=digit*10+rem;
        a=a/10;
        
    }
    if(temp==digit)
    {
        printf("This number is palindrome number.");
    }
    else
    {
        printf("This number is not palindrome number.");
    }
}
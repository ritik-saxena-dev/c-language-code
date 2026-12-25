#include<stdio.h>
int main()
{
    int a=25647;
    int rem;
    int rev=0;
    while(a>0)
    {
        rem=a%10;
        rev=rev*10+rem;
        a=a/10;
    }
    printf("Reversed Value is: %d",rev);
}
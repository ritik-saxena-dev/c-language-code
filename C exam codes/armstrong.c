#include<stdio.h>
int main()
{
    int a=153;
    int x=a;
    int flag=0;
    int rem=0;
    while(a>0)
    {
        rem=a%10;
        flag=flag+rem*rem*rem;
        a=a/10;

    }
    if(flag==x)
    {
        printf("The number is armstrong.");
    }
    else{
        printf("The number is not armstrong.");
    }
}
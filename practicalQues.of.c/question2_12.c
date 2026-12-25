#include<stdio.h>
int main()
{
    int x=153,temp=x,digit=0,rem=0;
    while(x>0)
    {
        rem=x%10;
        digit=digit + rem*rem*rem;
        x=x/10;
    }
    if(temp==digit)
    {
        printf("The number is armstrong");
    }
    else{
        printf("not");
    }
    
}
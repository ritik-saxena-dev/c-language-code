#include<stdio.h>
int main()
{
    int a=12;
    if(a%2==0)
    {
        goto even;
    }
    else{
        goto odd;
    }
even:
    printf("This number is Even.");
odd:
    printf("This number is Odd.");
}
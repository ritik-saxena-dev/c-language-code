#include<stdio.h>
int main()
{   int a=232;  //Palindrome  after the reverse values order same.
    int temp=a;
    int digit=0;
    int rem=0;
    while(a>0)
    {
        rem=a%10;
        digit=digit*10+rem;
        a=a/10;
    }
    if(temp==digit)
    {
        printf("The number is palindrome no.");

    }
    else{
        printf("not.");
    }
    
    
}
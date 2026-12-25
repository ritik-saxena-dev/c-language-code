#include<stdio.h>
int main()
{
    int year=1923;
    if((year%400==0)||(year%4==0 && year%100!=0))
    {
        printf("This is the leap year");
    
    }
    else{
        printf("That is not leap year");
    }
}
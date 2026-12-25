#include<stdio.h>
int main()
{
    int a;
    printf("Enter the number:=");
    scanf("%d",&a);
    int sum=0;
    for(int i=1;i<=a;i++)
    {
        sum=sum+i;
    }
    printf("The sum of first n natural numbers:=%d",sum);
}
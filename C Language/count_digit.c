#include<stdio.h>
int main()
{
    int a,count=0,sum=0,rem;
    printf("Enter the number:=");
    scanf("%d",&a);
    int temp=a;
    while(a>0)
    {
        rem=a%10;
        sum=sum+rem;
        count++;
        a=a/10;
    }
    printf("Total digits in %d=%d\n",temp,count);
    printf("Sum of digits of %d=%d\n",temp,sum);


}
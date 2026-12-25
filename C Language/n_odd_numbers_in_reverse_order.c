#include<stdio.h>
int main()
{
    int a;
    printf("Enter the number:=");
    scanf("%d",&a);
    if(a%2==0)
    {
        a--;
    }
    printf("The odd numbers in reverse order:=\n");
    for(int i=a;i>=1;i-=2)
    {
        printf("%d\n",i);
    }
}
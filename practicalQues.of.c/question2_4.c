#include<stdio.h>
int main()
{
    int n,a=1;
    printf("Enter the number:");
    scanf("%d",&n);
    printf("The natural numbers is=\n");

    while(a<=n)
    {
        printf("%d\n",a);
        a++;
    }
}
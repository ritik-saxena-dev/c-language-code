#include<stdio.h>
int main()
{   int a;
    printf("Enter the number: ");
    scanf("%d",&a);
    for(int i=2;i<=a;i+=2)
    {
        printf("%d\n",i);
    }
}
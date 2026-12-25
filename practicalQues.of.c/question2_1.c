#include<stdio.h>
int main()
{
    int a,b,c;
    printf("Enter the number one by one\n");
    scanf("%d %d %d",&a,&b,&c);
    if(a>b && a>c)
    {
        printf("The number a is largest among three numbers.");
    }
    else if(b>a && b>c)
    {
        printf("The number b is largest among three numbers.");
    }
    else
    {
        printf("The number c is largest among three numbers.");
    }
}
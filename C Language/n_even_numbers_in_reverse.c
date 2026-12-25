#include<stdio.h>
int main()
{   int a;
    printf("Enter the number: ");
    scanf("%d",&a);
    for(int i=a;i>=2;i-=2)
    {
        printf("%d\n",i);
    }
}   
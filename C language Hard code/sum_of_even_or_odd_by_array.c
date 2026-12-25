#include<stdio.h>
int main()
{
    int a[3],even=0,odd=0;
    for(int i=0;i<3;i++)
    {
        scanf("%d",&a[i]);
    }
    printf("Firstly print the numbers.\n");
    for(int i=0;i<3;i++)
    {
        printf("%d\t",a[i]);
    }
    printf("\nNow for logic:\n");
    for(int i=0;i<3;i++)
    {
        if(a[i]%2==0)
        {
            even=even+a[i];
        }
        else
        {
            odd=odd+a[i];
        }
    }
    printf("The total of even=%d",even);
    printf("\nThe total of odd=%d",odd);
}
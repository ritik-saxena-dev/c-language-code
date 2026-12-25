#include<stdio.h>
int main()
{ 
    int a;
    int sum=0;
    printf("Enter a number:=");
    scanf("%d",&a);
    for(int i=1;i<=a;i++)
    {
        printf("%d\n",i*i*i);
    }
}
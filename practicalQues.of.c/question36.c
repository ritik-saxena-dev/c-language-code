#include<stdio.h>
int main()
{
    int a[5]={10,20,30,40,50};
    int size=5;
    int temp;
    for(int i=0;i<size/2;i++)
    {temp =a[i];
    a[i]=a[size-1-i];
    a[size-1-i]=temp;
    }
    printf("Reversed array:\n ");
    for(int i=0;i<size;i++)
    {
        printf("%d\t",a[i]);
    }
    printf("\n");

}
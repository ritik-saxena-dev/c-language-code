#include<stdio.h>
int main()
{
    int a[3]={35,54,23};
    float sum=0;
    printf("The numbers are:\n");
    for(int i=0;i<3;i++)
    {
        printf("%d\n",a[i]);
        sum=sum+a[i];
    }
    printf("The average of given number in array is=%f",sum/3);
}   

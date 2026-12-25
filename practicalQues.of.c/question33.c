#include<stdio.h>
int main()
{
    int B[4]={23,56,43,87};
    int sum=0;
    float average;
    for(int i=0;i<4;i++)
    {
        sum= sum+B[i];
    }
    average=sum/4.0;
    printf("The sum of all integer value is = %d\n",sum);
    printf("The Average of all integer value is = %.2f\n",average);
}
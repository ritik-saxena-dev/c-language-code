#include<stdio.h>
int main()
{
    int a[6]={34,66,47,23,88,54};
    int even=0;
    int odd=0;
    for(int i=0;i<6;i++)
    {
        if(a[i]%2==0)
        {
            even=even+1;
        }
        else{
            odd=odd+1;
        }
    }
    printf("Total Even number is=%d\n",even);
    printf("Total Odd number is=%d",odd);
}
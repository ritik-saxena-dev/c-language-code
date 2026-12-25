#include<stdio.h>
int main()
{
    int A[5]={20,45,32,76,56};
    int max=A[0];
    int min=A[0];
    for(int i=1;i<5;i++)
    {
        if(A[i]>max)
        {
            max=A[i];
        }
        if(A[i]<min)
        { 
            min=A[i];
        }
    }
    printf("Largest element = %d\n",max);
    printf("Smallest element = %d",min);
}

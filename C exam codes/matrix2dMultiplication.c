#include<stdio.h>
int main()
{
    int a[2][2]={{4,5},{7,8}};
    int b[2][2]={{2,4},{5,6}};
    int c[2][2]={0};
    int i,j,k;

    for(i=0;i<2;i++)
    {
        for(j=0;j<2;j++)
        {
            for(k=0;k<2;k++)
            {
                c[i][j]=c[i][j]+a[i][k]*b[k][j];
            }
        }
    }
    printf("2d Matrix multiplication  is here: \n");
    for(i=0;i<2;i++)
    {
        for(j=0;j<2;j++)
        {
            printf("%d ",c[i][j]);
        }
        printf("\n");
    }
}
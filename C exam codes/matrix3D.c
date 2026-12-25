#include<stdio.h>
int main()
{
    int a[3][2][3]={{{2,3,4},{5,6,4}},{{7,9,4},{8,4,4}},{{4,9,3},{6,4,2}}};
    int i,j,k;
    printf("3D matrix Elments is here: \n");
    for(i=0;i<3;i++)
    {
        for(j=0;j<2;j++)
        {
            for(k=0;k<3;k++)
            {
                printf("%d ",a[i][j][k]);
            }
            printf("\n");
        }
        printf("\n");
    }
}
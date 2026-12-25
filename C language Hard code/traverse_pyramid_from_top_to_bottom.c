#include<stdio.h>
int main()
{
    // int rows=5;
    //This loop for traverse pyramid from top to bottom.
    for(int i=0;i<5;i++)
    {   
        //This loop for printing leading whitespaces
        for(int j=0;j<2*(5-i)-2;j++)
        {
            printf(" ");
        }
        //This loop for printing * character in each row
        for(int k=0;k<=i;k++)
        {
            printf("* ");
        }
        printf("\n");
    } 
}
#include<stdio.h>
int main()
{
    printf("print numbers 1 to 10 but 5 is skip and reached 8.\n");
    for(int i=1;i<=10;i++)
    {
        if(i==5)
        {
            continue;
        }
        else{
            if(i==9)
            {
                break;
            }
        }
        printf("%d\n",i);
    }
}
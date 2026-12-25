#include<stdio.h>
int main()
{
    int a=1;
    jump_loop:
    if(a<=5)
    {
        printf("%d\n",a);
        a++;
        goto jump_loop;
    }
}
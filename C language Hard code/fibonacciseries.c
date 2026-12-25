#include<stdio.h>
int main()
{
  int a=0,b=1,c;
  for(int i=1;i<=9;i++)
  {
    printf("%d ",a);
    c=a+b;
    a=b;
    b=c;
  }
}
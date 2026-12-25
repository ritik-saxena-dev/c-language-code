#include<stdio.h>
int main()
{
  int a=565,rev=0,rem,flag=a;
  while(a>0)
  {
    rem=a%10;
    rev=rev*10+rem;
    a=a/10;
  }
  if(flag==rev)
  {
    printf("The number is palindrome number.");
  }
  else{
    printf("The number is not palindrome number.");
  }

}
#include<stdio.h>
int main()
{  
//  int n;
    int a=0;
    int b;
    printf("Choose the number=");
    scanf("%d",&b);
    int sum=0;
    // if(a%2!=0)
    // {
    //     a++;
    // }
   
    while(a<=b)
    {
        sum=sum+a;
        a+=2;

    }
    printf("The sum of first n nautral numbers =%d",sum); 
    
}
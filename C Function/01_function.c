#include <stdio.h>

// Function Prototype.
int sum(int,int);

// Function Defination.
int sum(int x,int y)
{
    // printf("The sum of x and y is %d\n",x+y);
    return x+y;
}

int main() {
    int a=2;
    int b=4;
    // printf("The sum of value a and b is %d\n",a+b);
    int c = sum(a,b);  //Function Call.
    printf("%d\n", c);

    int a1=2;
    int b1=32;
    // printf("The sum of value a1 and b1 is %d\n",a1+b1);
    int c1 = sum(a1,b1); //Function Call.
    printf("%d\n", c1);

    int a2=7;
    int b2=9;
    // printf("The sum of value a2 and b2 is %d\n",a2+b2);
    int c2 = sum(a2,b2); //Function Call.
    printf("%d\n", c2);
    
    return 0;
}
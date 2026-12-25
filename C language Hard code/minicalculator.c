#include<stdio.h>
int main()
{
    int a,b,choice,result;
    printf("Enter choice:\n1 for Addition\n2 for Substraction\n3 for Multiplication\n4 for Division\n");
    scanf("%d",&choice);
    printf("Enter two numbers: ");
    scanf("%d\n %d",&a,&b);
    switch(choice)
    {
        case 1:
        result=a+b;
        printf("Result:%d\n",result);
        break;
        case 2:
        result=a-b;
        printf("Result:%d\n",result);
        break;
        case 3:
        result=a*b;
        printf("Result:%d\n",result);
        break;
        case 4:
        if(b!=0)
        {
            result=a/b;
            printf("Result:%d\n",result);
        }
        else
        {
            printf("Error! Divison by zero is not allowed.\n");
        }
        break;
        default:
        printf("Invalid choice!\n");
    }
}
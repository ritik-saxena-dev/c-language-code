#include<stdio.h>
int main()
{
    int a,b,choice,result;
    printf("Enter choice\n1 for addition\n2 for subtraction\n3 for multiplication\n4 for divison\n Please enter the number:=\n");
    scanf("%d",&choice);
    printf("Enter two numbers:\n");
    scanf("%d\n%d",&a,&b);
    switch(choice)
    {
        case 1:
        result=a+b;
        printf("%d",result);
        break;
        case 2:
        result=a-b;
        printf("%d",result);
        break;
        case 3:
        result=a*b;
        printf("%d",result);
        break;
        case 4:
        if(b!=0)
        {
            result=a%b;
            printf("%d",result);
            break;
        }
        else{
            printf("0 is Not divided By..");
        }
        default:
        printf("Invalid choice.");
    }
}
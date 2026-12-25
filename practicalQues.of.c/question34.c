 #include<stdio.h>
 int main()
 {
    int a[6]={10,50,30,70,90};
    int key=30;
    int found=0;
    for(int i=0;i<5;i++)
    {
        if(a[i]==key)
        {
            printf("Element %d found at index %d.\n",key,i);
            found=1;
            break;
        }
    }
    if(found==0)
    {
        printf("Element %d is not present in the array.\n",key);
        
    }
 }
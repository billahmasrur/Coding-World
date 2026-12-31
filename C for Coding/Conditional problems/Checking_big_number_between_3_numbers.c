#include<stdio.h>
int main()
{
    int a,b,c;
    printf("Enter the value of a ");
    scanf("%d",&a);
    printf("\nEnter the value of b ");
    scanf("%d",&b);
    printf("\nEnter the value of c ");
    scanf("%d",&c);
    if(a==b||b==c||c==a)
    {
        printf("\nEqual number taken as input. Please take input 3 different number.\n");
    }
    else if(a>b)
    {
        if(a>c)
        {
            printf("\n%d is the biggest number\n",a);
        }
        else
        {
            printf("\n%d is the biggest number\n",c);
        }
    }
    else
    {
        if(b>c)
        {
            printf("\n%d is the biggest number\n",b);
        }
        else
        {
            printf("\n%d is the biggest number\n",c);
        }
    }
    return 0;
}

#include<stdio.h>
void code(int a, int b, int c)
{
    /*int a,b,c;
    printf("Enter the value of a ");
    scanf("%d",&a);
    printf("\nEnter the value of b ");
    scanf("%d",&b);
    printf("\nEnter the value of c ");
    scanf("%d",&c);*/
    if(a==b||b==c||c==a)
    {
        printf("\nEqual input taken\n");
    }
    else if(a>b&&a>c)
    {
        printf("\n%d is the biggest number.\n",a);
    }
    else if(b>a&&b>c)
    {
        printf("\n%d is the biggest number.\n",b);
    }
    else if(c>a&&c>b)
    {
        printf("\n%d is the biggest number.\n",c);
    }
    /*else
    {
        printf("\nNegative Error.\n");
    }*/
    //return 0;
}
int main()
{
    int a,b,c;
    printf("Enter the value of a ");
    scanf("%d",&a);
    printf("\nEnter the value of b ");
    scanf("%d",&b);
    printf("\nEnter the value of c ");
    scanf("%d",&c);
    code(a,b,c);
    return 0;
}

#include<stdio.h>
int sum(int a, int b, int c)
{
    printf("Enter the value of a ");
    scanf("%d",&a);
    printf("\nEnter the value of b ");
    scanf("%d",&b);
    c = a+b;
    //printf("\nResult is %d\n",c);
    return c;
}
int main()
{
    int a,b,c;
    //sum(a,b,c);
    printf("\nThe summation is %d\n",sum(a,b,c));
    return 0;
}

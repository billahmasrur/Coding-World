#include<stdio.h>
int main()
{
    int n,c=0;
    printf("Enter the value of n ");
    scanf("%d",&n);
    while(n<1)
    {
        printf("\nNegaitve input taken. Please take input positive number.\n");
        printf("\nEnter the value of n ");
        scanf("%d",&n);

    }
    while(n>0)
    {
        n/=10;
        c++;
    }
    printf("\nCount of digit of taken input is %d\n",c);
    return 0;
}

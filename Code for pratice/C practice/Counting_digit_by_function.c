#include<stdio.h>
int n, c=0;
int cdigit()
{
    while(n>0)
    {
        n/=10;
        c++;
    }
    return c;
}
int main()
{
    printf("Enter the value of n ");
    scanf("%d",&n);
    printf("\nCounted digit is %d\n",cdigit());
    return 0;
}

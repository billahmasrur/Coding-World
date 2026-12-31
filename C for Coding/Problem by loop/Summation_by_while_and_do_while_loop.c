#include<stdio.h>
int main()
{
    int n,i=0,sum=0;
    printf("Do summation till n ");
    scanf("%d",&n);
    /*while(i<=n)
    {
        sum=sum+i;
        i++;
    }
    printf("\n The result is %d\n",sum);*/
    do
    {
        sum=sum+i;
        i++;
    }
    while(i<=n);
    printf("\nThe result is %d\n",sum);
    return 0;
}

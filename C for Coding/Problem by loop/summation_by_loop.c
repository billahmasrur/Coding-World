#include<stdio.h>
int main()
{
    int n,sum=0;
    printf("Do summation till ");
    scanf("%d",&n);
    while(n<1)
    {
        printf("\n Summation can't be done. Please take input positive number.\n");
        printf("\nDo summation till ");
        scanf("%d",&n);
    }
    for(int i=1; i<=n; i++)
    {
        sum = sum+i;
    }
    printf("\nHere is the result : %d\n",sum);
    return 0;
}

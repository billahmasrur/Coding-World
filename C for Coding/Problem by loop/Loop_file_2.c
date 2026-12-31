#include<stdio.h>
int main()
{
    int n;
    printf("Print odd number till ");
    scanf("%d",&n);
    if(n<1)
    {
        printf("\nInvalid\n");
    }
    else
    {
        for(int i=1; i<=n; i++)
        {
            if(i%2==1)
            printf("%d\n",i);
        }
    }
    return 0;
}

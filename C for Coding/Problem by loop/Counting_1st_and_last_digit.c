#include<stdio.h>
int main()
{
    long long int n,x;
    printf("Enter any number ");
    scanf("%lld",&n);
    x=n%10;
    if(n<1)
    {
        printf("\nInvalid input taken. Please enter positive number. \n");
    }
    else
    {
        for(; n>=10;)
        {
            n/=10;
        }

        printf("\nFirst digit %lld\n",n);
        printf("\nLast digit %lld\n",x);
    }
    return 0;
}

#include<stdio.h>
int sn(int a)
{
    int s=0;
    for(; a>0; a/=10)
    {
        s+=a%10;
    }
    return s;
}
int main ()
{
    int n;
    printf("Enter the value of n ");
    scanf("%d",&n);
    printf("\nSum of the digits are: %d\n",sn(n));
    return 0;
}

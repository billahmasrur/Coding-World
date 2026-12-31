#include<stdio.h>
int main()
{
    int a;
    scanf("%d",&a);
    //((a%b==0)||(b%a==0))? printf("\nMultiples\n"):printf("\nNo Multiples\n");
    while(a>=10)
    {
        a/=10;
    }
    if(a%2==0)printf("\nEVEN\n");
    else printf("\nODD\n");
    return 0;
}

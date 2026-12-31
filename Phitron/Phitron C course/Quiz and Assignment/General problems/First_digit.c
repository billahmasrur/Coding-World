/*#include<stdio.h>
int main()
{
    int a;
    scanf("%d",&a);
    while(a>=10)a/=10;
    a%2==0?printf("\nEVEN\n"):printf("\nODD\n");
    return 0;
}*/
#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int first_digit = n%1000;
    if(first_digit%2==0)
    {
        printf("EVEN");
    }
    else
    {
        printf("ODD");
    }
    return 0;
}

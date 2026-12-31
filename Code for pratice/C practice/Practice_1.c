/*#include<stdio.h>
void pmetre(int a, int b,int *p)
{
    printf("Enter the Length ");
    scanf("%d",&a);
    printf("\nEnter the Breadth ");
    scanf("%d",&b);
     *p = 2*(a+b);

}
int main()
{
    int a,b,p;
    pmetre(a,b,&p);

    printf("\nPerimeter of the Rectangle is %d\n",p);
    return 0;
}*/
#include<stdio.h>
int main()
{
    int n,c=0;
    printf("Enter the value of n ");
    scanf("%d",&n);
    while(n<1)
    {
        printf("\nNegative input taken.\n\nPlease take a positive integer.\n");
        printf("\nEnter the value of n ");
        scanf("%d",&n);
    }
    for(;n>0;n/=10)
    {
        c++;
    }
    printf("\nThe counted digit of taken input is %d\n",c);
    return 0;
}

#include<stdio.h>
int a,b;
void swap( a, b)
{
    int x=a;
    a=b;
    b=x;
//printf("a = %d\nb = %d ",a,b);

}
int main()
{
    scanf("%d %d",&a,&b);
    swap (a,b);
    printf("a = %d\nb = %d ",a,b);
    return 0;
}

#include <stdio.h>
int main()
{
    /*int n1,n2,sum=0;
    printf("Enter the value of n1 ");
    scanf("%d",&n1);
    printf("\nEnter the value of n2 ");
    scanf("%d",&n2);
    for(int i=n1;i<=n2;i++)sum+=i;
    printf("\nSummation from %d to %d is %d\n",n1,n2,sum);*/
    int n1, n2;
    printf("Where to start ");
    scanf("%d", &n1);
    printf("\nWhere to end ");
    scanf("%d", &n2);
    printf("Here it is\n");
    for (int i = n1; i <= n2; i++)printf("%d. Hello world!\n", i);
    return 0;
}
#include<stdio.h>
int main()
{
    /*int i,j,row;
    printf("Enter the value of row ");
    scanf("%d",&row);
    for(i=1;i<=row;i++)
    {
        for(j=1;j<=i;j++)
        {
            printf("%d ",j);
        }
        printf("\n");
    }*/
    int i=5;
    while(i>=1)
    {
        int j=1;
        while(j<=i)
        {
            printf("%d ",j);
            j++;
        }
        printf("\n");
        i--;
    }
    return 0;
}

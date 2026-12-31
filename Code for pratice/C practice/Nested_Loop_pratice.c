#include<stdio.h>
int main()
{
    int i,j,row;
    printf("Enter the value of row ");
    scanf("%d",&row);
    for(i=1;i<=row;i++)//for row
    {
        for(j=1;j<=i;j++)//for column
        {
            printf("%d ",j);
        }
        printf("\n");
    }
    return 0;
}

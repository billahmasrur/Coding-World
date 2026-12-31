#include<stdio.h>
int main()
{
    int n,sum=0;
    int arr[n];
    printf("Print size for array ");
    scanf("%d",&n);
    for(int i=0; i<n; i++)
    {
        scanf("%d",&arr[i]);
        sum = sum + arr[i];
    }
    float avg = (float)sum/n;
    printf("\nAverage is %.3f",avg);
    return 0;

}

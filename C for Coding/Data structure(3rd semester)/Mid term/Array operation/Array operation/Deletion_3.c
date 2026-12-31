#include <stdio.h>

int main()
{
    int n, i, pos, val, ch, flag;
    printf("Enter number of elements in array: ");
    scanf("%d", &n);
    int ar[100];
    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++)
    {
        scanf("%d", &ar[i]);
    }
    printf("\nTake input [1] for deletion by position else take input [2] ");
    scanf("%d", &ch);

    if (ch == 1)
    {
        printf("\nEnter the position of element to delete (it should 1 to %d) ", n);
        scanf("%d", &pos);
        if (pos < 1 || pos > n)
        {
            printf("\nPosition not found\n");
        }
        else
        {
            for (i = pos - 1; i < n - 1; i++)
            {
                ar[i] = ar[i + 1];
            }
            n--;
            printf("Updated array is below\n");
            for (i = 0; i < n; i++)
            {
                printf("%d ", ar[i]);
            }
            printf("\n");
        }
    }
    else if (ch == 2)
    {
        printf("Enter the value to delete ");
        scanf("%d", &val);

        flag = 0;
        for (i = 0; i < n; i++)
        {
            if (ar[i] == val)
            {
                flag = 1;
                break;
            }
        }

        if (flag == 0)
        {
            printf("Value %d not found in array\n", val);
        }
        else
        {
            for (int j = i; j < n - 1; j++)
            {
                ar[j] = ar[j + 1];
            }
            n--;
            printf("Updated array is below\n");
            for (i = 0; i < n; i++)
            {
                printf("%d ", ar[i]);
            }
            //printf("\n");
        }
    }
    else
    {
        printf("Input not acceptable\n");
    }
    return 0;
}

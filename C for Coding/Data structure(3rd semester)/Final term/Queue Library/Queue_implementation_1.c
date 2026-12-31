#include <stdio.h>
#include <stdlib.h>
#define n 5
int Q[n];
int f = -1, r = -1, item = 0;
void enq()
{
    if (r == n - 1)
        printf("\nQueue overflow");
    else if (f == -1 && r == -1)
    {
        f = 0;
        r = 0;
        printf("\nEnter the value to insert ");
        scanf("%d", &Q[r]);
        printf("\n%d is inserted into queue", Q[r]);
    }
    else
    {
        printf("\nEnter the value to push ");
        scanf("%d", &item);
        r++;
        Q[r] = item;
        printf("%d pushed into queue", Q[r]);
    }
}
void deq()
{
    if (f == -1 && r == -1)
        printf("\nQueue underflow");
    else if (f == r)
    {
        printf("\n%d is deleted from the queue", Q[f]);
        f = -1;
        r = -1;
    }
    else
    {
        printf("\n%d is deleted from the queue", Q[f]);
        f++;
    }
}
void peak()
{
    if (f == -1 && r == -1)
        printf("\nQueue is empty");
    else
    {
        printf("\nFront element of the queue is %d", Q[f]);
    }
}
void dis()
{
    if (f == -1 && r == -1)
        printf("\nQueue is empty");
    else
    {
        printf("Queue is below\n");
        for (int i = f; i <= r; i++)
            printf("%d ", Q[i]);
    }
}
int main()
{
    int ch;
    while (1)
    {
        printf("\nEnter your choice for queue operation\n");
        printf("1.Insert\n2.Delete\n3.Show front value\n4.Show queue\n5.Exit");
        printf("\nEnter your choice ");
        scanf("%d", &ch);
        switch (ch)
        {
        case 1:
            enq();
            break;
        case 2:
            deq();
            break;
        case 3:
            peak();
            break;
        case 4:
            dis();
            break;
        case 5:
            exit(0);
        default:
            printf("\nInvalid choice");
        }
    }
    return 0;
}
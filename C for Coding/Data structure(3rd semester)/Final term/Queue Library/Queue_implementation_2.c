#include <stdio.h>

#define N 5

int q[N];
int F = -1, R = -1;

void Enqueue(int item)
{
    if (R == N - 1)
    {
        printf("Queue Overflow!\n");
    }
    else if (F == -1 && R == -1)
    { // first element
        F = R = 0;
        q[R] = item;
    }
    else
    {
        R++;
        q[R] = item;
    }
}

void Dequeue()
{
    if (F == -1 && R == -1)
    {
        printf("Queue Underflow!\n");
    }
    else if (F == R)
    { // removing last element
        printf("Dequeued element: %d\n", q[F]);
        F = R = -1;
    }
    else
    {
        printf("Dequeued element: %d\n", q[F]);
        F++;
    }
}

void Peek()
{
    if (F == -1 && R == -1)
    {
        printf("Queue is empty!\n");
    }
    else
    {
        printf("Front element: %d\n", q[F]);
    }
}

void Display()
{
    if (F == -1 && R == -1)
    {
        printf("Queue is empty!\n");
    }
    else
    {
        printf("Queue elements: ");
        for (int i = F; i <= R; i++)
        {
            printf("%d ", q[i]);
        }
        printf("\n");
    }
}

int main()
{
    int choice, item;

    while (1)
    {
        printf("\n---- Queue Menu ----\n");
        printf("1. Enqueue\n");
        printf("2. Dequeue\n");
        printf("3. Peek\n");
        printf("4. Display\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {

        case 1:
            printf("Enter item to insert: ");
            scanf("%d", &item);
            Enqueue(item);
            break;

        case 2:
            Dequeue();
            break;

        case 3:
            Peek();
            break;

        case 4:
            Display();
            break;

        case 5:
            printf("Exiting...\n");
            return 0;

        default:
            printf("Invalid choice! Try again.\n");
        }
    }
}

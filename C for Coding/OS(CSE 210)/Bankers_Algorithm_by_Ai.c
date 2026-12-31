#include <stdio.h>
#define MAX_P 100
#define MAX_R 100
void Bankers(int processes, int resources,
             int allocation[MAX_P][MAX_R],
             int max[MAX_P][MAX_R],
             int need[MAX_P][MAX_R],
             int available[MAX_R])
{

    int available_list[MAX_P + 1][MAX_R];
    int safety_sequence[MAX_P];
    int flag[MAX_P] = {0};
    int i, j;
    int step = 0;
    int completed = 0;
    for (j = 0; j < resources; j++)
    {
        available_list[step][j] = available[j];
    }
    step++;

    while (1)
    {
        int run = 1;

        for (i = 0; i < processes; i++)
        {
            if (flag[i])
                continue;

            int flg = 1;

            for (j = 0; j < resources; j++)
            {
                if (need[i][j] > available[j])
                {
                    flg = 0;
                    break;
                }
            }

            if (flg)
            {
                flag[i] = 1;
                safety_sequence[completed] = i;
                completed++;

                for (j = 0; j < resources; j++)
                {
                    available[j] += allocation[i][j];
                    available_list[step][j] = available[j];
                }
                step++;
                run = 0;
            }
        }

        if (run)
            break;
    }

    if (completed == processes)
    {
        printf("The system is safe.\n");
        printf("The safety sequence is: ");
        for (i = 0; i < completed; i++)
        {
            printf("P%d", safety_sequence[i]);
            if (i < completed - 1)
                printf("--->");
        }
        printf("\n");

        printf("available list ---\n");
        for (i = 0; i < step; i++)
        {
            for (j = 0; j < resources; j++)
            {
                printf("%d ", available_list[i][j]);
            }
            printf("\n");
        }
    }
    else
    {
        printf("The system is not safe.\n");
        printf("The completed processes sequence is: ");
        for (i = 0; i < completed; i++)
        {
            printf("P%d", safety_sequence[i]);
            if (i < completed - 1)
                printf("--->");
        }
        printf("\n");

        printf("available list ---\n");
        for (i = 0; i < step; i++)
        {
            for (j = 0; j < resources; j++)
            {
                printf("%d ", available_list[i][j]);
            }
            printf("\n");
        }
    }
}

int main()
{
    int processes, resources;
    int allocation[MAX_P][MAX_R];
    int max[MAX_P][MAX_R];
    int need[MAX_P][MAX_R];
    int available[MAX_R];
    int i, j;
    printf("Enter the number of processes ");
    scanf("%d", &processes);
    printf("Enter the number of resources ");
    scanf("%d", &resources);
    printf("Enter Allocated instances\n");
    for (i = 0; i < processes; i++)
    {
        for (j = 0; j < resources; j++)
        {
            scanf("%d", &allocation[i][j]);
        }
    }
    printf("Enter the Max instances\n");
    for (i = 0; i < processes; i++)
    {
        for (j = 0; j < resources; j++)
        {
            scanf("%d", &max[i][j]);
        }
    }
    printf("Enter the Available instances\n");
    for (j = 0; j < resources; j++)
    {
        scanf("%d", &available[j]);
    }
    for (i = 0; i < processes; i++)
    {
        for (j = 0; j < resources; j++)
        {
            need[i][j] = max[i][j] - allocation[i][j];
        }
    }
    printf("The Need is\n");
    for (i = 0; i < processes; i++)
    {
        for (j = 0; j < resources; j++)
        {
            printf("%d ", need[i][j]);
        }
        printf("\n");
    }
    printf("\n\n\n");
    Bankers(processes, resources, allocation, max, need, available);
    return 0;
}
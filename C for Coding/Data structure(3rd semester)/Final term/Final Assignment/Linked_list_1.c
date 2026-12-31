#include <stdio.h>
#include <stdlib.h>
struct node
{
    int data;
    struct node *next;
};
struct node *head = NULL;
struct node *createnode(int val)
{
    struct node *newnode = (struct node *)malloc(sizeof(struct node));
    newnode->data = val;
    newnode->next = NULL;
    return newnode;
}
void insertbegin()
{
    int val;
    printf("Enter the value for insert at begin ");
    scanf("%d", &val);
    struct node *newnode = createnode(val);
    newnode->next = head;
    head = newnode;
    printf("Inserted at beginning.\n");
}
void insertend()
{
    int val;
    printf("Enter the value for insert at end ");
    scanf("%d", &val);
    struct node *newnode = createnode(val);
    if (head == NULL)
    {
        head = newnode;
    }
    else
    {
        struct node *temp = head;
        while (temp->next != NULL)
            temp = temp->next;
        temp->next = newnode;
    }
    printf("Inserted at end.\n");
}
void insertpos()
{
    int val, pos;
    printf("Enter the value ");
    scanf("%d", &val);
    printf("Enter the position ");
    scanf("%d", &pos);
    struct node *newnode = createnode(val);
    if (pos == 1)
    {
        newnode->next = head;
        head = newnode;
        return;
    }
    struct node *temp = head;
    for (int i = 1; i < pos - 1 && temp != NULL; i++)
    {
        temp = temp->next;
    }
    if (temp == NULL)
    {
        printf("Position out of range.\n");
        free(newnode);
    }
    else
    {
        newnode->next = temp->next;
        temp->next = newnode;
        printf("Inserted at position %d.\n", pos);
    }
}
void deletebegin()
{
    if (head == NULL)
    {
        printf("Linked list is empty.\n");
        return;
    }
    struct node *temp = head;
    head = head->next;
    free(temp);
    printf("Item deleted from beginning.\n");
}
void deletend()
{
    if (head == NULL)
    {
        printf("List is empty!\n");
        return;
    }
    if (head->next == NULL)
    {
        free(head);
        head = NULL;
        printf("Deleted last node.\n");
        return;
    }
    struct node *temp = head;
    while (temp->next->next != NULL)
        temp = temp->next;

    free(temp->next);
    temp->next = NULL;
    printf("Deleted from end.\n");
}
void deleteposition()
{
    int pos;
    printf("Enter the position to delete ");
    scanf("%d", &pos);
    if (head == NULL)
    {
        printf("Linked list is empty!\n");
        return;
    }
    if (pos == 1)
    {
        struct node *temp = head;
        head = head->next;
        free(temp);
        printf("Deleted from position 1.\n");
        return;
    }
    struct node *temp = head;
    for (int i = 1; i < pos - 1 && temp != NULL; i++)
    {
        temp = temp->next;
    }
    if (temp == NULL || temp->next == NULL)
    {
        printf("Position is out of range\n");
    }
    else
    {
        struct node *del = temp->next;
        temp->next = del->next;
        free(del);
        printf("Deleted from position %d.\n", pos);
    }
}
void dis()
{
    if (head == NULL)
    {
        printf("List is empty\n");
        return;
    }
    struct node *temp = head;
    printf("Linked list is below\n");
    while (temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}
int main()
{
    int ch;
    while (1)
    {
        printf("\nEnter your choice for Link list operation\n");
        printf("1. Insert at Beginning\n");
        printf("2. Insert at End\n");
        printf("3. Insert at Position\n");
        printf("4. Delete from Beginning\n");
        printf("5. Delete from End\n");
        printf("6. Delete from Position\n");
        printf("7. Display List\n");
        printf("8. Exit\n");
        printf("Enter your choice ");
        scanf("%d", &ch);
        switch (ch)
        {
        case 1:
            insertbegin();
            break;
        case 2:
            insertend();
            break;
        case 3:
            insertpos();
            break;
        case 4:
            deletebegin();
            break;
        case 5:
            deletend();
            break;
        case 6:
            deleteposition();
            break;
        case 7:
            dis();
            break;
        case 8:
            exit(0);
        default:
            printf("Invalid choice\n");
        }
    }
    return 0;
}

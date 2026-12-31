#include <stdio.h>
#include <stdlib.h>
struct node
{
    int data;
    struct node *left;
    struct node *right;
};
struct node *createnode(int val)
{
    struct node *newnode = (struct node *)malloc(sizeof(struct node));
    newnode->data = val;
    newnode->left = NULL;
    newnode->right = NULL;
    return newnode;
}
struct node *insert(struct node *root, int val)
{
    if (root == NULL)
    {
        return createnode(val);
    }

    if (val < root->data)
        root->left = insert(root->left, val);
    else
        root->right = insert(root->right, val);

    return root;
}
void inorder(struct node *root)
{
    if (root == NULL)
        return;
    inorder(root->left);
    printf("%d ", root->data);
    inorder(root->right);
}
void preorder(struct node *root)
{
    if (root == NULL)
        return;
    printf("%d ", root->data);
    preorder(root->left);
    preorder(root->right);
}
void postorder(struct node *root)
{
    if (root == NULL)
        return;
    postorder(root->left);
    postorder(root->right);
    printf("%d ", root->data);
}
int main()
{
    struct node *root = NULL;
    int n, val;
    printf("Enter the number of node ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++)
    {
        printf("Enter value %d ", i + 1);
        scanf("%d", &val);
        root = insert(root, val);
    }
    printf("\nIn-order traversal ");
    inorder(root);
    printf("\nPre-order traversal ");
    preorder(root);
    printf("\nPost-order traversal ");
    postorder(root);
    return 0;
}

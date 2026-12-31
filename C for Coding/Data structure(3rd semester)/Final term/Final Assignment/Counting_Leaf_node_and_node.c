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
int countnode(struct node *root)
{
    if (root == NULL)
        return 0;
    return 1 + countnode(root->left) + countnode(root->right);
}
int countleafnode(struct node *root)
{
    if (root == NULL)
        return 0;
    if (root->left == NULL && root->right == NULL)
        return 1;
    return countleafnode(root->left) + countleafnode(root->right);
}

int main()
{
    struct node *root = NULL;
    int n, val;
    printf("\nEnter the number of nodes ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++)
    {
        printf("\nEnter value %d ", i + 1);
        scanf("%d", &val);
        root = insert(root, val);
    }
    printf("\nIn-order traversal ");
    inorder(root);
    printf("\nPre-order traversal ");
    preorder(root);
    printf("\nPost-order traversal ");
    postorder(root);
    int totalnode = countnode(root);
    int leafnode = countleafnode(root);
    printf("\nTotal number of nodes %d", totalnode);
    printf("\nTotal number of leaf nodes %d\n", leafnode);
    return 0;
}



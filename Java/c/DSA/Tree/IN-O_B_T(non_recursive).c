#include<stdio.h>
#include<stdlib.h>

struct TreeNode
{
    int val;
    struct TreeNode *left;
    struct TreeNode *right;
};

struct TreeNode *createNode(int value)
{
    struct TreeNode *newNode = (struct TreeNode *)malloc(sizeof(struct TreeNode));
    newNode->val=value;
    newNode->left=NULL;
    newNode->right=NULL;
    return newNode;
};

void inorderT(struct TreeNode *root)
{
    if(root==NULL)
    {
        return;
    }
    struct TreeNode *stack[100];
    int top=-1;
    struct TreeNode *current =root;

    while(current !=NULL || top != -1)
    {
        while(current != NULL)
        {
            stack[++top] = current;
            current = current->left;
        }
        current = stack[top--];
        printf("%d\t",current->val);
        current = current->right;
    }
}

void insert(struct TreeNode **root,int value)
{
    if(*root == NULL)
    {
        *root = createNode(value);
        return;
    }

    if(value <(*root)->val)
    {
        insert(&((*root)->left), value);
    }
    else if(value > (*root)->val)
    {
        insert(&((*root)->right), value);
    }
}


void main()
{
    struct TreeNode *root = NULL;
    int n,value;

    printf("Enter the number of nodes : ");
    scanf("%d",&n);

    printf("Enter the value of the nodes :\n");
    for(int i=0;i<n;i++)
    {
        scanf("%d",&value);
        insert(&root,value);
    }

    printf("The in-order traversal : ");
    inorderT(root);

    return 0;
}

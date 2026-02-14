/*
    Binary tree has three different ways to transversal
    1. In-order     LHR
    2. Pre-order    LRH     (Last node - Header)
    3. Post-order   HLR     (First node - Header)

*/

#include<stdio.h>
#include<stdlib.h>

struct tree
{
    int info;
    struct tree *left;
    struct tree *right;
};

struct tree *root = NULL;

int create_tree(struct tree *root,int item)
{
    if(root == NULL)
    {
        root=(struct tree *)malloc(sizeof (struct tree));
        root->info=item;
        root->left=NULL;
        root->right=NULL;
        return ;
    }
    else if(item < root->info)
    {
        root->left=create_tree(root->left,item);
    }
    else
    {
        root->right=create_tree(root->right,item);
    }

    return root;
}

void display(struct tree *root)
{
    if(root == NULL)
    {
        return;
    }
    else
    {
        display(root->left);
        printf("%d\t",root->info);
        display(root->right);
    }
}

void main()
{
    struct tree *root = NULL;
    int num;
    int op;

    do
    {
        printf("\nTREE OPERATION : \n");
        printf("1. ADD\n");
        printf("2. SHOW\n");
        printf("0.EXIT\n");

        printf("Enter your choice : ");
        scanf("%d",&op);

        if(op==0)   break;

        else if(op==1)
        {
            printf("Enter element : ");
            scanf("%d",&num);
            root=create_tree(root,num);

            printf("Value added.\n");
        }

        else if(op==2)
        {
            printf("The tree is : \n");
            display(root);
        }

    }while(op!=0);

    printf("THANK YOU");
}


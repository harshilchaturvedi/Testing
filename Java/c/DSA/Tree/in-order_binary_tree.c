//using In-order traversal
//using recursive approach


#include<stdio.h>
#include<stdlib.h>

struct tree
{
    int info;
    struct tree *left;
    struct tree *right;
};

struct tree *root = NULL;

int create_tree(struct tree *root,char item)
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
        printf("%c\t",root->info);
        display(root->right);
    }
}

void main()
{
    struct tree *root = NULL;
    char num;
    int op;

    do
    {
        printf("\nTREE OPERATION : \n");
        printf("1. ADD\n");
        printf("2. SHOW\n");
        printf("0.EXIT\n");

        printf("Enter your choice : ");
        scanf("%d",&op);
        fflush(stdin);

        if(op==0)   break;

        else if(op==1)
        {
            printf("Enter element : ");
            scanf("%c",&num);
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


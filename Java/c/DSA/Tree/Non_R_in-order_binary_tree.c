/*note:-
        PUSH()  :- INSERT FIRST()
        POP()   :- DELETE FIRST()
 */


#include<stdio.h>
#include<stdlib.h>
#include<limits.h>

struct stack
{
    int info;
    struct stack *link;
};

struct tree
{
    int info;
    struct tree *left;
    struct tree *right;
};

struct tree *root = NULL;

struct stack *top = NULL;

void push (struct tree *ptrx)
{
    struct stack *ptr;
    if(top==NULL)
    {
        top=(struct stack *)malloc(sizeof(struct stack));
        top->info=ptrx->info;
        top->link=NULL;
    }
    else
    {
        ptr=(struct stack *)malloc(sizeof(struct stack));
        ptr->info=ptrx->info;
        ptr->link=top;
        top=ptr;
    }
}

int pop()
{
    int v=INT_MIN;
    struct stack *ptr;

    if(top==NULL)
    {
        printf("Underflow");
    }
    else
    {
        v=top->info;
        ptr=top;
        top=top->link;
        free(ptr);
    }
    return v;
}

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

void inorder(struct tree *root)
{
    struct tree *ptr;
    ptr=root;
    do
    {
        while(ptr!=NULL)
        {
            push(ptr);
            ptr=ptr->left;
        }

        if(top!=NULL)
        {
            ptr=pop();
            printf("%d",ptr->info);
            ptr=ptr->right;
        }
    }while(ptr!=NULL || top!=NULL);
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
            inorder(root);
        }

    }while(op!=0);

    printf("THANK YOU");
}





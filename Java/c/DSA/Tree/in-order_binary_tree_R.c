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

int create_tree(struct tree *root,int item)//,char item)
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
        //printf("%c\t",root->info);
        display(root->right);
    }
}


//Function to hold the deleted value from the tree node
struct tree * deletemin(struct tree *p,int *a)
{
	if(p->left==NULL)
	{
		*a=p->info;
		p=p->right;
	}
	else
		p->left=deletemin(p->left,a);
	return p;
}
//function to delete the node from the tree
struct tree *del_element(struct tree *p,int x)
{
    if(p!=NULL)
	{
		if(x<p->info)
			p->left=del_element(p->left,x);
		else if(x>p->info)
			p->right=del_element(p->right,x);
		else if(p->left==NULL && p->right==NULL)
			p=NULL;
		else if(p->left==NULL)
			p=p->right;
		else if(p->right==NULL)
			p=p->left;
		else
		{
			/*Both children exist*/
			/*rearrangement of tree*/
			struct tnode *q;
			int a;
			q=p->left;
			p->right=deletemin(p->right,&a);        //to access the right node of the tree
			p->info=a;
			p->left=q;
		}
	}
	return p;
}



void main()
{

    //char num;
    int num;
    int op;

    do
    {
        printf("\nTREE OPERATION : \n");
        printf("1. ADD\n");
        printf("2. SHOW\n");
        printf("3. DELETE\n");
        printf("0.EXIT\n");

        printf("Enter your choice : ");
        scanf("%d",&op);
        //fflush(stdin);

        if(op==0)   break;

        else if(op==1)
        {
            printf("Enter element : ");
            //scanf("%c",&num);
            scanf("%d",&num);
            root=create_tree(root,num);

            printf("Value added.\n");
        }

        else if(op==2)
        {
            printf("The tree is : \n");
            display(root);
        }

        else if(op==3)
        {
            int num;
            printf("Enter the number you want to delete form the tree : ");
            scanf("%d",&num);
            root=del_element(root,num);
        }

    }while(op!=0);

    printf("THANK YOU");
}


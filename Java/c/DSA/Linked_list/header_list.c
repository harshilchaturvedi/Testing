#include<stdio.h>
#include<stdlib.h>
#include<limits.h>

//make a new user defined data type
struct node
{
    int info;
    struct node *link;
};

//initialize a start pointer of node data type
struct node *start=NULL;
int sum=0;

//function to add a new node
void addnode(int item)
{
    struct node *ptr1,*ptr2;

    //if there no existing node in the list
    if(start==NULL)
    {
        sum+=item;
        start=(struct node *)malloc(sizeof(struct node));
        start->info=sum;
        start->link=NULL;
    }

    //else there is even a single existing node in the list
    else
    {
        start->info=sum;
        ptr1=start;
        while(ptr1->link!=NULL)
        {
            ptr1=ptr1->link;
        }

        ptr2=(struct node *)malloc(sizeof(struct node));
        ptr2->info=item;
        ptr2->link=NULL;
        ptr1->link=ptr2;
    }
}

//function to display the list
void display_list()
{
    struct node *ptr;
    printf("\nThe single link list :");
    printf("\nSTART->");
    ptr=start;

    while(ptr!=NULL)
    {
        printf("%d->",ptr->info);
        ptr=ptr->link;
    }
    printf("NULL");
}

//function to insert the node in front of the list
void insert_front(int item)
{
    sum+=item;
    struct node *ptr;
    ptr=(struct node *)malloc(sizeof(struct node));
    ptr->info=item;
    ptr->link=start->link;
    start->info=sum;

}

//function to delete the node from front of the list
int delete_first()
{
    int v=INT_MIN;
    struct node *ptr;
    if(start==start->link)
    {
        printf("\nError : ONLY the header exist in the list");
    }
    else
    {
        v=start->link->info;
        ptr=start->link;
        start->link=start->link->link;
        free(ptr); //delete node from memory
    }
        return v;
}

//function to delete the node from last of the list
int delete_last()
{
    int v=INT_MIN;
    struct node *ptr1,*ptr2;
    if(start==start->link)
    {
        printf("\nError : ONLY the header exist in the list");
    }
    else if(start->link->link==NULL)
    {
        v=start->link->info;
        free(start->link);
        start->link=NULL;
    }
    else
    {
        ptr1=start->link;
        ptr2=start->link;
        while(ptr2->link!=NULL)
        {
            ptr1=ptr2;
            ptr2=ptr2->link;
        }
        v=ptr2->info;
        free(ptr2);
        ptr1->link=NULL;
    }
    return v;
}

void show_header()
{
    printf("%d",start->info);
}

//testing
void add()
{
    int num;
    printf("\nEnter number to be added : ");
    scanf("%d",&num);
    addnode(num);
    printf("\nNode added");
}
void infirst()
{
    int num;
    printf("\nEnter number to be added : ");
    scanf("%d",&num);
    insert_front(num);
    printf("Inserted at first->");
}
void delfirst()
{
    int num;
    num=delete_first();
    if(num!=INT_MIN)
    {
        printf("\nDelete value is : %d",num);
    }
}
void del_last()
{
    int num;
    num=delete_last();
    if(num!=INT_MIN)
    {
        printf("\nDelete value is : %d",num);
    }
}
void main()
{

    int op;
    do
    {
        printf("\n\nHeader List operations");
        printf("\n1. Add Last");
        printf("\n2. Display");
        printf("\n3. Insert First");
        printf("\n4. Delete First");
        printf("\n5. Delete Last");
        printf("\n6. Show header");
        printf("\n0. Exit");
        printf("\nEnter choice : ");
        scanf("%d",&op);
        if(op==0) break;
        else if(op==1) add();
        else if(op==2) display_list();
        else if(op==3) infirst();
        else if(op==4) delfirst();
        else if(op==5) del_last();
        else if(op==6) show_header();

    }while(op!=0);
}

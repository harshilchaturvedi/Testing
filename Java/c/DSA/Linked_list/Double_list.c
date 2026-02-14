#include<stdio.h>
#include<stdlib.h>
#include<limits.h>

struct node
{
    int info;
    struct node *pre;
    struct node *next;
};

struct node *start=NULL;

void add_first(int item)
{
    struct node *ptr;
    if(start==NULL)
    {
        start=(struct node *)malloc(sizeof(struct node));
        start->info=item;
        start->next=NULL;
        start->pre=NULL;
    }
    else
    {
        ptr=(struct node *)malloc(sizeof(struct node));
        ptr->info=item;
        ptr->pre=NULL;
        ptr->next=start;
        start->pre=ptr;
        start=ptr;
    }
}

void add_last(int item)
{
    struct node *ptr1,*ptr2;
    ptr1=(struct node *)malloc(sizeof(struct node));
    ptr1->info=item;
    ptr1->next=NULL;
    if(start==NULL)
    {
        ptr1->pre=NULL;
        start=ptr1;
    }
    else
    {
        ptr2=start;
        while(ptr2->next!=NULL)
        {
            ptr2=ptr2->next;
        }
        ptr2->next=ptr1;
        ptr1->pre=ptr2;
    }
}

int delete_first()
{
    int item;
    struct node *ptr;
    if(start==NULL)
    {
        printf("Invalid Deletion.");
    }
    else
    {
        ptr=start;
        item=ptr->info;
        start=start->next;
        start->pre=NULL;
        free(ptr);
    }
    return item;
}

int delete_last()
{
    int item;
    struct node *ptr;
    if(start==NULL)
    {
        printf("list Empty");
    }
    else
    {
        ptr=start;
        while(ptr->next!=NULL)
        {
            ptr=ptr->next;
        }
        item=ptr->info;
        ptr->pre->next=NULL;
        free(ptr);
    }
    return item;
}

void display_Dlist()
{
    struct node *ptr;
    ptr=start;
    printf("Start ->");
    while(ptr!=NULL)
    {
        printf("%d ->\t",ptr->info);
        ptr=ptr->next;
    }
    printf("NULL");
}

//testing
void add()
{
    int num;
    printf("\nEnter number to be added : ");
    scanf("%d",&num);
    add_last(num);
    printf("\nNode added");
}
void infirst()
{
    int num;
    printf("\nEnter number to be added : ");
    scanf("%d",&num);
    add_first(num);
    printf("Inserted at first.");
}
void del_first()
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
        printf("\n\nSingle List operations");
        printf("\n1. Add");
        printf("\n2. Insert First");
        printf("\n3. Delete First");
        printf("\n4. Delete Last");
        printf("\n5. Display");
        printf("\n0. Exit");
        printf("\nEnter choice : ");
        scanf("%d",&op);
        if(op==0) break;
        else if(op==1) add();
        else if(op==2) infirst();
        else if(op==3) del_first();
        else if(op==4) del_last();
        else if(op==5) display_Dlist();

    }while(op!=0);
}


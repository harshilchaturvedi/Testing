
#include<stdio.h>
#include<stdlib.h>
#include<limits.h>

struct Clist
{
    int info;
    struct Clist *link;
};

struct Clist *start=NULL;

void add_last(int item)
{
    struct Clist *ptr1,*ptr2;
    if(start==NULL)
    {
        start=(struct Clist *)malloc(sizeof(struct Clist));
        start->info=item;
        start->link=start;

    }
    else
    {
       ptr2=start;
       while(ptr2->link!=start)
       {
           ptr2=ptr2->link;
       }
        ptr1=(struct Clist *)malloc(sizeof(struct Clist));
        ptr1->info=item;
        ptr1->link=start;
        ptr2->link=ptr1;
    }
}

void insert_first(int item)
{
    struct Clist *ptr,*p;
    if (start==NULL)
    {
        start=(struct Clist *)malloc(sizeof(struct Clist));
        start->info=item;
        start->link=start;
    }
    else
    {
        ptr=(struct Clist *)malloc(sizeof(struct Clist));
        ptr->info=item;
        ptr->link=start;
        while(p->link!=start)
        {
            p=p->link;
        }
        p->link=ptr;
        start=ptr;
    }
}

int delete_first()
{
    int item;
    struct Clist *ptr;
    if(start==NULL)
    {
        printf("Underflow");
    }
    else
    {
        ptr=start;
        item=start->info;
        while(ptr->link!=start)
        {
            ptr=ptr->link;
        }
        ptr->link=start->link;
        free(start);
        start=ptr->link;
    }
    return item;
}

int delete_last()
{
    int item;
    struct Clist *ptr,*preptr;
    if(start==NULL)
    {
        printf("Underflow");
    }
    else
    {
        ptr=start;
        while(ptr->link!=start)
        {
            preptr=ptr;
            ptr=ptr->link;
        }
        item=ptr->info;
        preptr->link=start;
        free(ptr);
    }
    return item;
}

void display_Clist()
{
    struct Clist *ptr;
    ptr=start;
    printf("Start ->");
    if(ptr!=NULL)
    {
        while(ptr->link!=start)
        {
            printf("%d ->\t",ptr->info);
            ptr=ptr->link;
        }
        printf("%d ->\t",ptr->info);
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
    insert_first(num);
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
        printf("\nDouble Circular List operations");
        printf("\n1. Add");
        printf("\n2. Insert First");
        printf("\n3. Delete First");
        printf("\n4. Delete Last");
        printf("\n5. Display");
        printf("\n0. Exit");
        printf("\nEnter choice : ");
        scanf("%d",&op);
        if     (op==0) break;
        else if(op==1) add();
        else if(op==2) infirst();
        else if(op==3) del_first();
        else if(op==4) del_last();
        else if(op==5) display_Clist();

    }while(op!=0);
}




/*if(start->next==start)
        {
            ptr=start;
            item=ptr->info;
            free(ptr);
            start=NULL;
        }

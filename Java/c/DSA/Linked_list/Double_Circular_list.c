#include<stdio.h>
#include<stdlib.h>
#include<limits.h>

struct DCS
{
    int info;
    struct DCS *next;
    struct DCS *pre;
};

struct DCS *start=NULL;

void Insert_first(int item)
{
    struct DCS *ptr1,*ptr2;
    if(start==NULL)
    {
        start=(struct DCS *)malloc(sizeof(struct DCS));
        start->info=item;
        start->next=start;
        start->pre=start;
    }
    else
    {
        ptr1=(struct DCS *)malloc(sizeof(struct DCS));
        ptr1->info=item;
        ptr1->next=start;
        ptr2=start;
        while(ptr2->next!=start)
        {
            ptr2=ptr2->next;
        }
        ptr2->next=ptr1;
        ptr1->pre=ptr2;
        start=ptr1;
    }
}

void Insert_last(int item)
{
    struct DCS *ptr1,*ptr2;


    if(start==NULL)
    {
        start=(struct DCS *)malloc(sizeof(struct DCS));
        start->info=item;
        start->next=start;
        start->pre=start;
    }
    else
    {
        ptr1=(struct DCS *)malloc(sizeof(struct DCS));
        ptr1->info=item;
        ptr1->next=start;
        ptr2=start;
        while(ptr2->next!=start)
        {
            ptr2=ptr2->next;
        }
        ptr2->next=ptr1;
        ptr1->pre=ptr2;
    }
}

int delete_last()
{
    int item=INT_MIN;
    struct DCS *ptr,*Pptr,*Nptr;

    if(start==NULL)
    {
        printf("\nUnderflow");
    }
    else if(start->next==start)
    {
        item=start->info;
        free(start);
        start=NULL;
    }
    else
    {
        Pptr=start;
        Nptr=start;
        while(Nptr->next!=start)
        {
            Pptr=Nptr;
            Nptr=Nptr->next;
        }
        item=Nptr->info;
        free(Nptr);
        Pptr->next=start;
    }
    return item;
}

int delete_first()
{
    int item=INT_MIN;
    struct DCS *Pptr,*Nptr;

    if(start==NULL)
    {
        printf("\nUnderflow");
    }
    else if(start->next==start)
    {
        item=start->info;
        free(start);
        start=NULL;
    }
    else
    {
        Pptr=start;
        Nptr=start;
        item=Pptr->info;
        while(Nptr->next!=start)
        {
            Nptr=Nptr->next;
        }
        start=Pptr->next;
        Nptr->next=start;
        start->pre=Nptr;
        free(Pptr);
    }
    return item;
}

void display_DCS()
{
    struct DCS *ptr;
    ptr=start;
    printf("Start ->");
    if(ptr!=NULL)
    {
        while(ptr->next!=start)
        {
            printf("%d ->\t",ptr->info);
            ptr=ptr->next;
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
    Insert_last(num);
    printf("\nNode added");
}
void infirst()
{
    int num;
    printf("\nEnter number to be added : ");
    scanf("%d",&num);
    Insert_first(num);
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
        else if(op==5) display_DCS();

    }while(op!=0);
}

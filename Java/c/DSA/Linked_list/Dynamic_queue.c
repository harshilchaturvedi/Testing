#include<stdio.h>
#include<stdlib.h>
#include<limits.h>

struct queue
{
    int info;
    struct queue *link;

};

struct queue *front=NULL, *rear=NULL;

void add_Q(int item)
{
    struct queue *ptr;

    ptr=(struct queue *)malloc(sizeof(struct queue));
    ptr->info=item;
    ptr->link=NULL;

    if(rear==NULL && front==NULL)
    {
        rear=ptr;
        front=ptr;
    }
    else
    {
        rear->link=ptr;
        rear=ptr;
    }
}

int deleteQ()
{
    struct queue *ptr;
    int v=INT_MIN;

    if(front==NULL && rear==NULL)
    {
        printf("Queue is empty.");
    }
    else
    {
        ptr=front;
        v=front->info;
        front=front->link;
        free(ptr);
        if(front==rear)
        {
            rear=NULL;
        }
    }

    return v;
}

void display_Q()
{
    struct queue *ptr;
    printf("\nThe Dynamic queue :\n");
    ptr=front;
    while(ptr!=NULL)
    {
        printf("%d\t",ptr->info);
        ptr=ptr->link;
    }
}

//testing

void add()
{
    int num;
    printf("\nEnter number to be added : ");
    scanf("%d",&num);
    add_Q(num);
    printf("\nNode added");
}

void del()
{
    int num;
    num=deleteQ();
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
        printf("\nDynamic queue operations");
        printf("\n1. Add node");
        printf("\n2. Delete node");
        printf("\n3. Display queue");
        printf("\n0. Exit");
        printf("\nEnter choice : ");
        scanf("%d",&op);
        if(op==0) break;
        else if(op==1) add();
        else if(op==2) del();
        else if(op==3) display_Q();

    }while(op!=0);
}




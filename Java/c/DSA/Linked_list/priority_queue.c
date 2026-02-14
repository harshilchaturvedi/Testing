#include<stdio.h>
#include<stdlib.h>
#include<limits.h>

struct pqueue
{
    int info;
    int prio;
    struct pqueue *link;
};

struct pqueue *front=NULL, *rear=NULL;

void addPQ(int item,int prio)
{
    struct pqueue *ptr1,*ptr2;
    ptr2=(struct pqueue *)malloc(sizeof(struct pqueue));
    ptr2->info=item;
    ptr2->prio=prio;
    if(front==NULL || prio>front->prio)
    {
        ptr2->link=front;
        front=ptr2;
    }
    else
    {
        ptr1=front;
        while(ptr1->link!=NULL  &&  ptr1->link->prio>=prio)
        {
            ptr1=ptr1->link;
        }
        ptr2->link=ptr1->link;
        ptr1->link=ptr2;
    }
}

int deletePQ()
{
    struct pqueue *ptr;
    int v;

    if(front==NULL)
    {
        printf("Invalid deletion : UNDERFLOW");
    }
    else
    {
        v=INT_MIN;
        v=front->info;
        ptr=front;
        front=front->link;
        free(ptr);
    }
}

void displayPQ()
{
    struct pqueue *ptr;

    ptr=front;
    printf("\nThe priority queue is : \n");
    printf("ITEM\t:\tPRIORITY\n");
    while(ptr!=NULL)
    {
        printf("%d\t:\t%d\n",ptr->info,ptr->prio);
        ptr=ptr->link;
    }
}

//testing

void add()
{
    int num1,num2;
    printf("\nEnter number to be added : ");
    scanf("%d",&num1);
    printf("\nEnter priority to be added : ");
    scanf("%d",&num2);
    addPQ(num1,num2);
    printf("\nNode added");
}

void del()
{
    int num;
    num=deletePQ();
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
        else if(op==3) displayPQ();

    }while(op!=0);
}


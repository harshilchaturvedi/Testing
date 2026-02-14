#include<stdio.h>
#include<stdlib.h>
#include<limits.h>

struct stack
{
    int info;
    struct stack *link;
};

struct stack *top=NULL;

void push(int item)
{
    struct stack *ptr1;

    if(top==NULL)
    {
        top=(struct stack *)malloc(sizeof(struct stack));
        top->info=item;
        top->link=NULL;
    }
    else
    {
        ptr1=(struct stack *)malloc(sizeof(struct stack));
        ptr1->info=item;
        ptr1->link=top;
        top=ptr1;
    }
}

int pop()
{
    struct stack *ptr;
    int v=INT_MIN;
    if(top==NULL)
    {
        printf("Underflow : deletion can not be performed.\n");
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

void display()
{
    struct stack *ptr;
    if(top==NULL);
    printf("\nThe dynamic stack : \n");
    ptr=top;
    while(ptr!=NULL)
    {
        printf("%d\n",ptr->info);
        ptr=ptr->link;
    }
}


//testing

void add()
{
    int num;
    printf("Enter the number to push in stack : ");
    scanf("%d",&num);
    push(num);
    printf("The node has been successfully added to the stack.");
}

void del()
{
    int v;
    v=pop();
    if(v!=INT_MIN)
    {
        printf("%d \n The node has been deleted successfully.",v);
    }
}

void  main ()
{
    int op;

    do
    {
        printf("\nDynamic stack operation : ");
        printf("\n1. Push");
        printf("\n2. Pop");
        printf("\n3. Display");

        printf("\n0. Exit");
        printf("\nEnter choice : ");
        scanf("%d",&op);
        if(op==0) break;
        else if(op==1) add();
        else if(op==2) del();
        else if(op==3) display();
    }while(op!=0);
}

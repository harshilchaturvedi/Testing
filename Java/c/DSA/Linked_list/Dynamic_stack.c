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

struct stack *top = NULL;

void push (int item)
{
    struct stack *ptr;
    if(top==NULL)
    {
        top=(struct stack *)malloc(sizeof(struct stack));
        top->info=item;
        top->link=NULL;
    }
    else
    {
        ptr=(struct stack *)malloc(sizeof(struct stack));
        ptr->info=item;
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

void display_stack()
{
    struct stack *ptr;
    printf("\nThe Dynamic stack :\n");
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
    printf("\nEnter number to be added : ");
    scanf("%d",&num);
    push(num);
    printf("\nNode added");
}

void del()
{
    int num;
    num=pop();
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
        printf("\nDynamic stack operations");
        printf("\n1. Push");
        printf("\n2. Pop");
        printf("\n3. Display");

        printf("\n0. Exit");
        printf("\nEnter choice : ");
        scanf("%d",&op);
        if(op==0) break;
        else if(op==1) add();
        else if(op==2) del();
        else if(op==3) display_stack();

    }while(op!=0);
}



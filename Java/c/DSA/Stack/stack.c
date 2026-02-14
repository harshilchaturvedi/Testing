#include<stdio.h>
#include<conio.h>
#define max 5

int Stack[max],top=-1;

void push (int item)
{
    if(top == max -1)
    {
        printf("OVERFLOW");
        return;
    }
    else
    {
        top += 1;
        Stack[top]=item;
    }
    printf("Item added");
}

int pop ()
{
    int item = -1;
    if(top == -1)
    {
        printf("UNDERFLOW");
    }
    else
    {
        item=Stack[top];
        top -= 1;
    }
    return item;
}
void add()
{
    int num;
    printf("Enter number to be added : ");
    scanf("%d",&num);
    push(num);

}
void del()
{
    int n;
    n=pop();
    printf("The deleted number is : %d\n",n);

}

void show_stack()
{
    int i;
    printf("The element in stack are : \n");
    for(i = top; i >= 0; i-- )
    {
        printf("%d\t",Stack[i]);
    }
}

void main()
{

    int op;
    do
    {
        printf("\nStack operation:\n");
        printf("1. Push\n");
        printf("2. Pop\n");
        printf("3. Display\n");
        printf("0. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &op);
        if(op==0) break;
        else if(op==1)  add();
        else if(op==2)  del();
        else if(op==3)  show_stack();

    }while(op!=0);

}

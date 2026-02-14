/*  performing limited size stack using the call by value method
    must remember while using the call by value (method) approach
    do use "top" variable throughout the program or the function.
    n do return the updated "top" variable when you are done using that in the function*/
#include <stdio.h>
#define max 5

int push(int item, int Stack[], int top) {
    if (top == max - 1) {
        printf("OVERFLOW\n");
        return top;
    } else {
        top += 1;
        Stack[top] = item;
        printf("Item added\n");
    }
    return top;
}

int pop(int Stack[], int top) {
    int item = -1;
    if (top == -1) {
        printf("UNDERFLOW\n");
        return top;
    } else {
        item = Stack[top];
        (top)--;
        printf("The deleted number is : %d\n", item);
    }
    return top;
}

void show_stack(int Stack[], int top) {
    int i;
    if(top==-1)
    {
        printf("The stack is empty.\n");
        return;
    }
    printf("The elements in stack are: \n");

    for (i = top; i >= 0; i--) {
        printf("%d\t", Stack[i]);
    }
    printf("\n");
}

int main() {
    int Stack[max], top = -1;
    int op;
    do {
        printf("\nStack operation:\n");
        printf("1. Push\n");
        printf("2. Pop\n");
        printf("3. Display\n");
        printf("0. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &op);
        if (op == 0) break;
        else if (op == 1) {
            int num;
            printf("Enter number to be added: ");
            scanf("%d", &num);
            top = push(num, Stack, top);
        } else if (op == 2) {
            top = pop(Stack, top);
        } else if (op == 3) {
            show_stack(Stack, top);
        }
    } while (op != 0);

    return 0;
}

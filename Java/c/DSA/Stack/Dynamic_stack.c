
//Dynamic stack without using the global variable (using variable through main only)
//where we converted the function (method) type to a user defined data_type
//which will return us the pointer
#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

struct stack {
    int info;
    struct stack *link;
};

struct stack* push(struct stack *, int);
struct stack* pop(struct stack *);
void display(struct stack*);

struct stack* push(struct stack* top, int item) {
    struct stack *ptr1 = (struct stack *)malloc(sizeof(struct stack));
    if (!ptr1) {
        printf("Memory allocation failed.\n");
        return top;
    }
    ptr1->info = item;
    ptr1->link = top;
    top = ptr1;
    return top;
}

struct stack* pop(struct stack* top) {
    struct stack *ptr;
    int v = INT_MIN;
    if (top == NULL) {
        printf("Underflow: deletion cannot be performed.\n");
    } else {
        v = top->info;
        ptr = top;
        top = top->link;
        free(ptr);
        printf("%d\nThe node has been deleted successfully.\n", v);
    }
    return top;
}

void display(struct stack* top) {
    struct stack *ptr;
    if (top == NULL) {
        printf("The stack is empty.\n");
        return;
    }
    printf("\nThe dynamic stack:\n");
    ptr = top;
    while (ptr != NULL) {
        printf("%d\n", ptr->info);
        ptr = ptr->link;
    }
}

void main() {
    struct stack *top = NULL;
    int op;

    do {
        printf("\nDynamic stack operation:\n");
        printf("1. Push\n");
        printf("2. Pop\n");
        printf("3. Display\n");
        printf("0. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &op);

        if (op == 0) break;
        else if (op == 1) {
            int num;
            printf("Enter the number to push in stack: ");
            scanf("%d", &num);
            top = push(top, num);
            printf("The node has been successfully added to the stack.\n");
        } else if (op == 2) {
            top = pop(top);
        } else if (op == 3) {
            display(top);
        } else {
            printf("Invalid choice. Please try again.\n");
        }
    } while (op != 0);
}

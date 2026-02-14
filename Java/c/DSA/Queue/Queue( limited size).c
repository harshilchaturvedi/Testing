#include <stdio.h>
#include <limits.h>

// Function prototypes
int addqueue(int *queue, int len, int* front, int* rear, int num);
int deletequeue(int *queue, int len, int* front, int* rear);
void showqueue(int queue[], int* front, int* rear);
void showpos(int queue[], int* front, int* rear);

void main() {
    int front = -1;
    int rear = -1;
    int len = 5;
    int queue[len];
    int op;

    do {
        printf("\nQueue operations:\n");
        printf("1. Add node.\n");
        printf("2. Delete node.\n");
        printf("3. Show queue.\n");
        printf("4. Show front & rear.\n");
        printf("0. Exit.\n");

        printf("Enter choice: ");
        scanf("%d", &op);

        if (op == 0) break;
        else if (op == 1) {
            int num;
            printf("\nEnter number to be added: ");
            scanf("%d", &num);
            addqueue(queue, len, &front, &rear, num);
        }
        else if (op == 2) {
            int num;
            num = deletequeue(queue, len, &front, &rear);
            if (num != INT_MIN) {
                printf("\nDeleted value is: %d\n", num);
            }
        }
        else if (op == 3) {
            showqueue(queue, &front, &rear);
        }
        else if (op == 4) {
            showpos(queue, &front, &rear);
        }
    } while (op != 0);
}

// Add node to queue
int addqueue(int *queue, int len, int* front, int* rear, int num) {
    if (*rear == len - 1) {
        printf("Overflow!\n");
        return -1;
    } else {
        if (*rear == -1) {
            *front = 0;
            *rear = 0;
        } else {
            (*rear)++;
        }
        queue[*rear] = num;
        printf("The item %d added successfully.\n", num);
        return 0;
    }
}

// Delete node from queue
int deletequeue(int *queue, int len, int* front, int* rear) {
    int v = INT_MIN;
    if (*front == -1) {
        printf("Underflow!\n");
    } else {
        v = queue[*front];
        if (*front == *rear) {
            *front = -1;
            *rear = -1;
        } else {
            (*front)++;
        }
        printf("The item %d deleted successfully.\n", v);
    }
    return v;
}

// Display queue
void showqueue(int queue[], int* front, int* rear) {
    if (*front == -1) {
        printf("The queue is empty.\n");
    } else {
        printf("The queue: ");
        for (int i = *front; i <= *rear; i++) {
            printf("%d ", queue[i]);
        }
        printf("\n");
    }
}

// Display position of front and rear
void showpos(int queue[], int* front, int* rear) {
    printf("Front: %d\n", *front);
    printf("Rear: %d\n", *rear);
    if (*front != -1) {
        printf("Value at front: %d\n", queue[*front]);
        printf("Value at rear: %d\n", queue[*rear]);
    }
}

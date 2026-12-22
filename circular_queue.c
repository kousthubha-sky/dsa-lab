/* Circular Queue using array - menu driven */
#include <stdio.h>
#include <stdlib.h>

#define MAX 5

int cq[MAX];
int front = -1, rear = -1;

void enqueue(int item)
{
    if ((rear + 1) % MAX == front) {
        printf("Queue Overflow\n");
        return;
    }
    if (front == -1)           /* first element */
        front = 0;
    rear = (rear + 1) % MAX;
    cq[rear] = item;
    printf("%d inserted\n", item);
}

void dequeue(void)
{
    if (front == -1) {
        printf("Queue Underflow\n");
        return;
    }
    printf("%d deleted\n", cq[front]);
    if (front == rear)         /* only one element was left */
        front = rear = -1;
    else
        front = (front + 1) % MAX;
}

void display(void)
{
    int i;
    if (front == -1) {
        printf("Queue is empty\n");
        return;
    }
    printf("Queue elements: ");
    i = front;
    while (1) {
        printf("%d ", cq[i]);
        if (i == rear)
            break;
        i = (i + 1) % MAX;
    }
    printf("\n");
}

int main(void)
{
    int choice, item;

    while (1) {
        printf("\n--- Circular Queue ---\n");
        printf("1. Insert\n2. Delete\n3. Display\n4. Exit\n");
        printf("Enter your choice: ");
        if (scanf("%d", &choice) != 1)
            break;

        switch (choice) {
        case 1:
            printf("Enter element to insert: ");
            scanf("%d", &item);
            enqueue(item);
            break;
        case 2:
            dequeue();
            break;
        case 3:
            display();
            break;
        case 4:
            exit(0);
        default:
            printf("Invalid choice\n");
        }
    }
    return 0;
}

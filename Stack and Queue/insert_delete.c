#include <stdio.h>

#define MAX_SIZE 3
int queue[MAX_SIZE];
int front = -1, rear = -1;

int main() {
    int choice, item;
    printf("1. Enqueue \n2. Dequeue \n3. Display \n4. Exit \n");

    while (1) {
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: // Enqueue
                if (rear == MAX_SIZE - 1) {
                    printf("Overflow! Queue is full.\n");
                } else {
                    printf("Enter the element: ");
                    scanf("%d", &item);
                    if (front == -1) {
                        front = rear = 0;
                    } else {
                        rear++;
                    }
                    queue[rear] = item;
                    printf("Item Inserted: %d\n", item);
                }
                break;

            case 2: // Dequeue
                if (front == -1) {
                    printf("Underflow! Queue is empty.\n");
                } else {
                    item = queue[front];
                    if (front == rear) {
                        front = rear = -1;
                    } else {
                        front++;
                    }
                    printf("Item Deleted: %d\n", item);
                }
                break;

            case 3: // Display
                if (front == -1) {
                    printf("Queue is empty.\n");
                } else {
                    printf("Queue Elements: ");
                    for (int i = front; i <= rear; i++) {
                        printf("%d ", queue[i]);
                    }
                    printf("\n");
                }
                break;

            case 4: // Exit
                printf("Exiting...\n");
                return 0;

            default:
                printf("Invalid choice. Please try again.\n");
        }
    }
}

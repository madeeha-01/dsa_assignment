#include <stdio.h>

#define SIZE 5

int queue[SIZE];
int front = -1, rear = -1;

// Insert element
void enqueue(int val) {
    if ((rear + 1) % SIZE == front) {
        printf("Queue is FULL\n");
        return;
    }

    if (front == -1)
        front = 0;

    rear = (rear + 1) % SIZE;
    queue[rear] = val;
    printf("Inserted %d\n", val);
}

// Delete element
void dequeue() {
 if (front == -1) {
        printf("Queue is EMPTY\n");
        return;
    }

    printf("Deleted %d\n", queue[front]);

    if (front == rear)
        front = rear = -1;
    else
        front = (front + 1) % SIZE;
}

// Display queue
void display() {
    if (front == -1) {
        printf("Queue is EMPTY\n");
        return;
    }

    printf("Queue elements: ");
    int i = front;
    while (1) {
        printf("%d ", queue[i]);
        if (i == rear)
            break;
        i = (i + 1) % SIZE;
    }
    printf("\n");
}

int main() {
    int choice, val;

    while (1) {
        printf("\n1.Enqueue  2.Dequeue  3.Display  4.Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        if (choice == 1) {
            printf("Enter value: ");
            scanf("%d", &val);
            enqueue(val);
        } 
  else if (choice == 2) {
            dequeue();
        } 
        else if (choice == 3) {
            display();
        } 
        else if (choice == 4) {
            break;
        } 
        else {
            printf("Invalid choice\n");
        }
    }

    return 0;
}


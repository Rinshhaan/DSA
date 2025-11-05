#include <stdio.h>
#include <stdlib.h> // for exit()
#include <stdbool.h>

#define MAX 5

int arr[MAX];
int front = -1;
int rear = -1;

bool isFull() {
    return (front == (rear + 1) % MAX);
}

bool isEmpty() {
    return (front == -1 && rear == -1);
}

void insertFront(int value) {
    if (isFull()) {
        printf("Deque is full\n");
        return;
    }
    if(isEmpty()){
        front = rear = 0;
    }

    front = (front-1 + MAX) % MAX;

    arr[front] = value;
    printf("%d inserted at front at index arr[%d]\n", value, front);
}

void insertRear(int value) {
    if (isFull()) {
        printf("Deque is full\n");
        return;
    }
    if(isEmpty()){
        front = rear = 0;
    }
    
    rear = (rear + 1) % MAX;

    arr[rear] = value;
    printf("%d inserted at rear at index arr[%d]\n", value, rear);
}

void deleteFront() {
    if (isEmpty()) {
        printf("Deque is empty\n");
        return;
    }

    int deleted_elem = arr[front];
    printf("%d deleted from front\n", deleted_elem);
    if (front == rear) {  // Last element
        front = rear = -1;
    }
    front = (front + 1) % MAX;
}

void deleteRear() {
    if (isEmpty()) {
        printf("Deque is empty\n");
        return;
    }

    int deleted_elem = arr[rear];
    printf("%d deleted from rear\n", deleted_elem);
    if (front == rear) {  // Last element
        front = rear = -1;
    }
    if (rear == 0) {
        rear = MAX - 1;
    } else {
        rear--;
    }
}

void display() {
    if (isEmpty()) {
        printf("Deque is empty\n");
        return;
    }

    printf("Deque elements: ");
    int i = front;
    while (1) {
        printf("%d ", arr[i]);
        if (i == rear)
            break;
        i = (i + 1) % MAX;
    }
    printf("\n");
}

int main() {
    int value, choice;

    while (1) {
        printf("\n1.Insert Front\n2.Insert Rear\n3.Delete Front\n4.Delete Rear\n5.Display\n6.Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter value to insert at front: ");
                scanf("%d", &value);
                insertFront(value);
                break;
            case 2:
                printf("Enter value to insert at rear: ");
                scanf("%d", &value);
                insertRear(value);
                break;
            case 3:
                deleteFront();
                break;
            case 4:
                deleteRear();
                break;
            case 5:
                display();
                break;
            case 6:
                exit(0);
            default:
                printf("Invalid choice! Please try again.\n");
        }
    }
}


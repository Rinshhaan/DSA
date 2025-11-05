#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

#define MAX 4

// one array
// pointers : front(DLT),rear(ADD)
// Full Condition : front == (rear + 1) % MAX
// Empty Condition : front == rear
// FIFO principle
// display condition : i = (front + 1) % MAX to i != (rear + 1) % MAX
// for incrementing : pointer = (pointer + 1) % MAX

//! gloabl variables
int arr[MAX];
int front = -1;
int rear = -1;

bool isFull(){
    return (front == (rear + 1) % MAX);
}
bool isEmpty(){
    return (front == rear);
}

void enqueue(int value){
    if (isFull()){
        printf("Queue is full");
        return; // or we go with else
    }
    //if(isEmpty()){
    //    front = 0;
    //    rear = 0;
    //}
    rear = (rear + 1) % MAX; 
    arr[rear] = value;
}

void dequeue(){
    if(isEmpty()){
        printf("Queue is empty");
        return;
    }
    front = (front + 1) % MAX;
    printf("%d deleted from queue\n",arr[front]);
}

void display(){
    if (isEmpty()) {
        printf("Queue is empty\n");
        return;
    }

    int i = (front + 1) % MAX;
    printf("Queue elements: ");
    while (i != (rear + 1) % MAX) {
        printf("%d ", arr[i]);
        i = (i + 1) % MAX;  // increment i
    }
    printf("\n");
}

void peek(){
    if(isEmpty()){
        printf("Queue is empty");
        return;
    }
    printf("Front element is %d", arr[(front + 1) % MAX]);
}


int main(){
    int value,choice;
    

    do{
        printf("\n 1)enqueue\t2)dequeue\t3)display\t4)peek\t5)exit");
        printf("\nEnter a choice: ");
        scanf("%d",&choice);

        switch(choice){
            case 1:
                printf("Enter a value to enqueue: ");
                scanf("%d",&value);
                enqueue(value);
                break;
            case 2:
                dequeue(); 
                break;
            case 3:
                display();
                break;
            case 4:
                peek();
                break;
            case 5:
                exit(0);
        }
    }while(1);
}

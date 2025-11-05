#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

#define MAX 5
int arr[MAX];

int front = -1;
int rear = -1;

/*

ALGORITHM: 
Assume:
     Queue array: queue[MAX] 
     Initially: front = -1, rear = -1 
     A slot is wasted to distinguish full and empty. 
Algorithm for isEmpty()
Algorithm isEmpty(front, rear)
    1. If front == rear
    Return TRUE
    2. Else
    Return FALSE
    Meaning: If front == rear, queue is empty.
Algorithm for isFull()
    1. If (rear + 1) mod MAX == front
    Return TRUE
    2. Else
    Return FALSE
    Meaning: If the next position of rear is front, the queue is full.
Algorithm for Enqueue (Insert an element)
    1. If isFull() then
    Output "Queue Overflow"
    Exit
    2. Else
    rear = (rear + 1) mod MAX
    queue[rear] = item
    3. End If
Algorithm for Dequeue (Remove an element)
    1. If isEmpty() then
    Output "Queue Underflow"
    Exit
    2. Else
    front = (front + 1) mod MAX
    item = queue[front]
    3. End If
    4. Return item
Algorithm for Peek (View Front Element)
    1. If isEmpty() then Output "Queue is Empty" Exit 
    2. Else temp = (front + 1) mod MAX Return queue[temp]

*/




bool isFull(){
    return (front == (rear+1)%MAX);
}
bool isEmpty(){
    return (front == rear);
}

void enqueue(int value){
    if(isFull()){
        printf("Queue full");
        return;
    }
    rear = (rear+1)%MAX;
    arr[rear] = value;
    printf("Inserted %d .\n", value);              
}

void dequeue(){
    if (isEmpty()){
        printf("Queue empty");
        return;
    }
    front = (front+1)%MAX;
    printf("%d deleted from queue\n",arr[front]);
}

void peek(){     // to show front value
    if (isEmpty()){
        printf("Queue empty");
        return;
    }
    printf("%d",arr[(front+1)%MAX]);
}

void display(){
    if (isEmpty()){
        printf("Queue empty");
        return;
    }
    int i = (front+1) % MAX;
    while(i != (rear+1) % MAX){
        printf("%d ",arr[i]);
        i = (i+1) % MAX; // INCREMENTING I
    }
    printf("\n");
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

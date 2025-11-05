#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

#define MAX 5

// one array
// pointers : front(deletion),rear(insertion)
// Full Condition : rear == MAX-1
// Empty Condition : front == rear
// FIFO principle

//! Global variables
int arr[MAX];
int front = -1;
int rear = -1;

bool isEmpty(){
    return (front == rear); // checks if queue is empty
}

bool isFull(){
    return (rear == MAX-1); // checks if queue is full 
}


void enqueue(int value){
    if(isFull()){
        printf("Queue is full");
        return; // or we go with else
    }
    rear++; // increment
    arr[rear] = value;
}

void dequeue(){
    if(isEmpty()){
        printf("queue is empty");
        return;
    }
    int deleted_elem = arr[front];
    front++; // increment
    printf("%d deleted from queue\n",deleted_elem);
}

void display(){
    if(isEmpty()){
        printf("queue is empty");
        return;
    }
    for(int i=front+1;i<=rear;i++){
        printf("%d\t",arr[i]);
    }
}

void peek(){ // to find top element
    if(isEmpty()){
        printf("queue is empty");
        return;
    }
    printf("Front element is %d",arr[front+1]);
}


int main(){
    int value,choice;
    

    do{
        printf("\n 1)enqueue\t2)dequeue\t3)display\t4)peek\t5)exit");
        printf("\nEntere a choice: ");
        scanf("%d",&choice);

        switch(choice){
            case 1:
                printf("Enter a value to enqueue: ");
                scanf("%d",&value);
                enqueue(value);
                break;
            case 2:
                dequeue(value); 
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


//! enqueue
//?   f,r
//?   -1   [ ][ ][ ][ ][ ]

//?    f    r
//?   -1   [4][ ][ ][ ][ ]

//?    f       r
//?   -1   [4][5][ ][ ][ ]

//?    f          r
//?   -1   [4][5][8][ ][ ]

//! dequeue
//?         f     r
//?   -1   [ ][5][8][ ][ ]

//?            f  r
//?   -1   [ ][ ][8][ ][ ]

//?              f,r
//?   -1   [ ][ ][ ][ ][ ]  (front == rear empty condition met)
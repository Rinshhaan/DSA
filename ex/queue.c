#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>

#define MAX 100


/**
 
ALGORITHM: 
We assume:  queue[MAX] is an array to hold queue elements. 
 front and rear are integers.(-1 initially) 
 MAX is the maximum size. 

Algorithm for Enqueue (Insert element) 
Algorithm ENQUEUE(item) 
    1. If rear == MAX - 1 then Output "Queue Overflow" Exit 
    2. Else rear = rear + 1 queue[rear] = item 
    4. End If 
    5. Return 
Algorithm for Dequeue (Remove element) 
Algorithm DEQUEUE() 
    1. If front == rear then Output "Queue Underflow" Exit 
    2. Else front = front + 1 item = queue[front] 
    3. End If 
    4. Return item Note: if front==rear we can also reset queue to utilize space Algorithm for Peek (View Front Element) 
Algorithm PEEK() 
    1. If front == rear then Output "Queue is Empty" Exit 
    2. Else item = queue[front+1] 
    3. End If 
    4. Return item 
Algorithm for isEmpty (Check if queue is empty) 
Algorithm isEmpty() 
    1. If front == rear then Return TRUE 
    2. Else Return FALSE

 */


int arr[MAX];
int rear = -1;
int front = -1;

bool isFull(){
    return (rear == MAX-1); // FULL CONDITION
}
bool isEmpty(){
    return (rear == front); // EMPTY CONDITION
}

void enqueue(int value){
    if(isFull()){
        printf("queue is full");
        return;
    }
    rear++;
    arr[rear] = value;
    printf("%d inserted to queue",value);
}

void dequeue(){
    if(isEmpty()){
        printf("queue is empty");
        return;
    }
    front++;
    int deleted_elem = arr[front];
    printf("%d deleted from queue",deleted_elem);
}

void peek(){
    if(isEmpty()){
        printf("queue is empty");
        return;
    }
    printf("%d",arr[front+1]);
}

void display(){
    for(int i=front+1;i<=rear;i++){
        printf("%d\t",arr[i]);
    }
    printf("\n");
}

int main(){
    int choice,value;
    do{
        printf("\n1) enqueue 2)dequeue 3) peek 4) display 5)exit\n");
        printf("Enter your choice: ");
        scanf("%d",&choice);

        switch(choice){
            case 1:
                printf("\nEnter your value: ");
                scanf("%d",&value);
                enqueue(value);
                break;
            case 2:
                dequeue();
                break;
            case 3:
                peek();
                break;
            case 4:
                display();
                break;
            case 5: 
                exit(0);
            default:
                printf("invalid option");
        }
    }while(1);
}
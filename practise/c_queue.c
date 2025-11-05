#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

#define MAX 5
int arr[MAX];

int front = -1;
int rear = -1;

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
        i = (i+1) % MAX;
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

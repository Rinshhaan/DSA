#include <stdio.h>
#include <stdlib.h>

struct node{
    int data;
    struct node *next;
};

struct node *front = NULL; // pointer front
struct node *rear = NULL;  // pointer rear

void enqueue(int value){
    struct node *newnode = (struct node*)malloc(sizeof(struct node));
    newnode->data = value;
    newnode->next = NULL; // always

    if(front == NULL){ // This must
        rear = newnode; // pointing to newnode first
        front = newnode; // same here
    }else{
        rear->next = newnode;
        rear=newnode;
    }
}

void dequeue(){
    if(front == NULL){
        printf("queue is empty");
        return;
    }
    struct node *temp = front; 
    int deleted_elem = front->data;
    printf("%d deleted",deleted_elem);

    front = front->next; // increment
    
    if(front == NULL) {  // If this was the last node
        rear = NULL;     // Reset rear also
    }
    free(temp);
}

void peek(){
    printf("%d",front->data);
}

void display(){
    if(front==NULL){
        printf("Queue is empty");
        return;
    }
    struct node *temp = front;
    while(temp != NULL){
        printf("%d-->",temp->data);
        temp = temp->next;
    }
    printf("NULL");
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
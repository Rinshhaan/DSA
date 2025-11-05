#include <stdio.h>
#include <conio.h>
#include <stdlib.h>

struct Node{
    int data;
    struct Node *next;
};

struct Node *top = NULL;

void push(int value){
    struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->next = top;
    top = newNode;      // new node becomes the new top - key step
}

int pop(){
    if (top == NULL){
        printf("Stack is empty.\n");
        return -1; // or any value to indicate an error
    }
    int poppedValue = top->data;
    struct Node *temp = top;
    top = top->next; // move top to the next node
    free(temp);
    return poppedValue;
}

void displayStack(){
    if (top == NULL){
        printf("Stack is empty.\n");
    }
    else{
        struct Node *temp = top; // creating temp pointer
        printf("Stack content:\n");
        while (temp != NULL){
            printf("%d-->", temp->data);
            temp = temp->next;      // incrementing until null
        }
        printf("NULL\n");
    }
}

void main(){
    int ch, rv;
    do{
        printf("\nMenu\n----\n1. Push\n2. Pop\n3.display\n4. Exit");
        printf("\nEnter the choice:");
        scanf("%d", &ch);
        switch (ch){
        case 1:
            printf("Enter the data to push:");
            int data;
            scanf("%d", &data);
            push(data);
            displayStack();
            break;
        case 2:
            rv = pop();
            if (rv != -1){
                printf("Popped Value is:%d\n", rv);
            }
            displayStack();
            break;
        case 3:
            displayStack();
            break;
        case 4:
            exit(0);
        default:
            printf("There is no such operation:");
        }
    }while (1);
    
}

#include <stdio.h>
#include <stdbool.h>
#include <conio.h>


struct Node{
    int data;
    struct Node *next;
};

struct Node *top = NULL;

void push(int value){
    printf("pushed %d\n",value);
    struct Node *newnode = (struct Node*)malloc(sizeof(struct Node)); // creating node
    newnode->data = value;
    newnode->next = top;
    top = newnode;
}

void pop(){
    if(top==NULL){
        printf("Stack is empty");
        return;
    }
    struct Node *temp = top;
    top = top->next;
    printf("Deleted %d",temp->data);
    free(temp);
}


void display(){
    if(top == NULL){
        printf("Stack empty");
        return;
    }
    struct Node *temp = top;
    while(temp != NULL){
        printf("%d-->",temp->data);
        temp = temp->next;
    }
    printf("NULL");
}

int main(){
    int ch,value;
    do{
        printf("\n1)Push 2)pop 3)peek 4)display 5)exit\n");
        printf("Enter your choice: ");
        scanf("%d",&ch);

        switch (ch){
        case 1:
            printf("\nEnter value to push: ");
            scanf("%d",&value);
            push(value);
            break;
        case 2:
            pop();
            break;
        case 3:
            printf("%d",value);
            break;
        case 4:
            display();
            break;
        case 5:
            exit(0);
        default:
            printf("Invalid option");
        }
    }while(1);
}

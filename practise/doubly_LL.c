#include <stdio.h>
#include <stdlib.h>

struct node{
    int data;
    struct node *next;
    struct node *prev;
};

struct node *head = NULL; //global pointer always pointing to first node

void insertAtBeginning(int value){
    struct node *newnode = (struct node*)malloc(sizeof(struct node));
    newnode->data = value;
    newnode->prev = NULL;// always
    newnode->next = head;
    if(head != NULL){
        head->prev = newnode;
    }
    head = newnode;
}

void insertAtEnd(int value){
    struct node *newnode = (struct node*)malloc(sizeof(struct node));
    newnode->data = value;
    newnode->next = NULL; // always

    if(head == NULL){
        newnode->prev = head;
        head = newnode;
    }

    struct node *temp = head;
    while(temp->next != NULL){ //! stops before null or at last node
        temp = temp->next;
    }
    temp->next = newnode; // 
    newnode->prev = temp;
}

void insertAtPosition(int value,int pos){
    struct node *newnode = (struct node*)malloc(sizeof(struct node));
    newnode->data = value;
    if(head == NULL){
        printf("Empty");
        return;
    }
    if(pos == 1){
        newnode->prev = NULL;
        newnode->next = head;
        if(head != NULL) head->prev = newnode;
        head = newnode;
        // insertAtBeginning(value);
    }
    else{
        struct node *temp = head;
        for(int i =1;i<pos-1 && temp !=NULL;i++){
            temp = temp->next;
        }
        newnode->prev = temp;
        newnode->next = temp->next;
        if(temp->next != NULL){ //
            temp->next->prev = newnode;
        }
        temp->next = newnode;
    }
}

void deleteAtBeginning(){
    if(head == NULL){
        printf("Empty");
        return;
    }
    if(head->next == NULL){
        free(head);
        head = NULL;
        return;
    }
    struct node *temp = head;
    head = head->next;
    head->prev = NULL;
    free(temp);
}

void deleteAtEnd(){
    if(head == NULL){
        printf("Empty");
        return;
    }
    struct node *temp = head;

    if(temp->next == NULL){
        free(temp);
        head = NULL;
        return;
    }
    while(temp->next != NULL){
        temp = temp->next;
    }
    temp->prev->next = NULL;
    free(temp);
}

void deleteAtPosition(int pos){
    if(head == NULL){
        printf("Empty");
        return;
    }
    struct node *temp = head;
    if(pos == 1){
        temp->next->prev = NULL;
        head = head->next;
        free(temp);
    }else{
        for(int i=1;i<pos && temp !=NULL; i++){
            temp = temp->next;
            if(temp == NULL){
                printf("Invalid position"); 
                return;
            }
        }
        if(temp->next != NULL){
            temp->prev->next = temp->next;
            temp->next->prev = temp->prev;
            return;
        }
        temp->prev->next = NULL;
        free(temp);
    }

}

void displayForward(){
    if(head == NULL){
        printf("Empty");
        return;
    }
    struct node *temp = head;
    printf("NULL-->");
    while(temp != NULL){
        printf("%d-->",temp->data);
        temp = temp->next;
    }
    printf("NULL");
}

void displayBackward(){
    if(head == NULL){
        printf("empty");
        return;
    }
    struct node *temp = head;
    while(temp->next != NULL){
        temp=temp->next;
    }
    printf("NULL<--");
    while(temp != NULL){
        printf("%d<--",temp->data);
        temp = temp->prev;
    }
    printf("NULL");
}

int main(){
    int choice, value, position;
    do{
        printf("\n--- Singly Linked List Operations ---\n");
        printf("1. Insert at Beginning\n");
        printf("2. Insert at End\n");
        printf("3. Insert at Position\n");
        printf("4. Delete at Beginning\n");
        printf("5. Delete at End\n");
        printf("6. Delete at Position\n");
        printf("7. Display fForward\n");
        printf("8. Display Reverse\n");
        printf("9. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch (choice)
        {
        case 1:
            printf("Enter value to insert at begining: ");
            scanf("%d", &value);
            insertAtBeginning(value);
            break;
        case 2:
            printf("Enter value to insert at end: ");
            scanf("%d", &value);
            insertAtEnd(value);
            break;
        case 3:
            printf("Enter value to insert: ");
            scanf("%d", &value);
            printf("Enter position: ");
            scanf("%d", &position);
            insertAtPosition(value, position);
            break;
        case 4:
            deleteAtBeginning();
            break;
        case 5:
            deleteAtEnd();
            break;
        case 6:
            printf("Enter position to delete: ");
            scanf("%d", &position);
            deleteAtPosition(position);
            break;
        case 7:
            displayForward();
            break;
        case 8:
            displayBackward();
            break;
        case 9:
            printf("Exiting...\n");
            exit(0);
        default:
            printf("Invalid Choice! Try again.\n");
        }
    }while(1);
    return 0;
}


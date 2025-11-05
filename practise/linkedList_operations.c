#include <stdio.h>
#include <stdlib.h>


struct node{
    int data;
    struct node *next;
};

struct node *head = NULL; // global pointer (always lie at first node)

void insertAtBeginning(int value){
    struct node *newnode = (struct node*)malloc(sizeof(struct node));
    newnode->data = value;
    newnode->next = head;
    head = newnode;
}

void insertAtEnd(int value){
    struct node *newnode = (struct node*)malloc(sizeof(struct node));
    newnode->data =value;
    newnode->next = NULL;
    if(head == NULL){
        head = newnode;
    }else{
        struct node * temp = head;
        while(temp->next != NULL){
            temp = temp->next;
        }
        temp->next = newnode;
    }
}

void insertAtPosition(int value,int pos){
    if(head == NULL){
            printf("empty");
            return;
    }  
    struct node *newnode = (struct node*)malloc(sizeof(struct node));
    newnode->data = value;
    if(pos == 1){
        newnode->next = head;
        head = newnode;
        return;
    }else{
        struct node *temp = head;  
        for(int i=1;i<pos-1;i++){  // here i=1 to pos - 1
            if(temp == NULL){
                printf("Invalid position!\n");
                return;
            }
            temp=temp->next; // increment temp
        }
        newnode->next = temp->next;
        temp->next = newnode;
    }
}

void deleteAtBeginning(){
    if(head==NULL){
        printf("empty");
        return;
    }
    struct node *temp = head;
    head = head->next;
    free(temp);
}

void deleteAtEnd(){
    if(head==NULL){
        printf("empty");
        return;
    }
    struct node *temp = head;
    while(temp->next->next != NULL){ // temp->next-next 
        temp =temp->next;
    }
    free(temp->next); // deleted by address
    temp->next = NULL;
}

void deleteAtPosition(int pos){
    if (head == NULL){
        printf("empty!\n");
        return;
    }
    if(pos == 1){
        struct node *temp =head;
        head =head->next;
        free(temp);
        return;
    }else{
        struct node *temp = head;
        for(int i=1;i<pos-1;i++){
            if(temp==NULL){
                printf("Invalid position");
                return;
            }
            temp=temp->next;
        }
        if(temp->next == NULL){
            printf("Invalid position");
            return;
        }
        struct node *deletenode = temp;
        temp->next = temp->next->next;
        free(deletenode->next);
    }
}

void display(){
    if (head == NULL){
        printf("List is empty!\n");
        return;
    }
    struct node *temp = head;
    printf("Linked List: ");
    while (temp != NULL){
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main(){
    int choice, value, position;
    while (1){
        printf("\n--- Singly Linked List Operations ---\n");
        printf("1. Insert at End\n");
        printf("2. Insert at Beginning\n");
        printf("3. Insert at Position\n");
        printf("4. Delete at Beginning\n");
        printf("5. Delete at End\n");
        printf("6. Delete at Position\n");
        printf("7. Display List\n");
        printf("8. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch (choice)
        {
        case 1:
            printf("Enter value to insert at end: ");
            scanf("%d", &value);
            insertAtEnd(value);
            break;
        case 2:
            printf("Enter value to insert at beginning: ");
            scanf("%d", &value);
            insertAtBeginning(value);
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
            display();
            break;
        case 8:
            printf("Exiting...\n");
            exit(0);
        default:
            printf("Invalid Choice! Try again.\n");
        }
    }
    return 0;
}
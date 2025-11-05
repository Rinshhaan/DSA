#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/*

ALGORITHM:
Step 1: Initialize current pointer as NULL. 
Step 2: Create a node structure with url, prev, and next. 
Step 3: For visiting a new page:
    • Create a new node with the given URL.
    •Link it after the current node.
    •Update current pointer. 
Step 4: For back operation:
    •If current->prev exists, move current to current->prev. 
Step 5: For forward operation:
    •If current->next exists, move current to current->next. 
Step 6: Display the current page after each operation. 
Step 7: Repeat until user exits.

*/



struct node{
    char url[50];
    struct node *next;
    struct node *prev;
};

struct node *current = NULL; // global pointer like head
struct node *head;

void createNode(char url[]){
    struct node *newnode = (struct node*)malloc(sizeof(struct node));
    strcpy(newnode->url,url);
    newnode->prev = current;
    newnode->next = NULL; // allways

    if(current != NULL){
        current->next = newnode;
    }
    current = newnode;
}

void goForward(){
    if(current == NULL || current->next == NULL){
        printf("cannot go forward");
    }else{
        current = current->next; // increment
        printf("moved to %s",current->url);
    }
}

void goBack(){
    if(current == NULL || current->prev == NULL){
        printf("cannot go back");
    }else{
        current = current->prev; // increment
        printf("moved to %s",current->url);
    }
}

void displayCurrentPage(){
    printf("%s",current->url);
}


int main() {
    int choice;
    char url[100];

    do {
        printf("\nMenu\n----\n");
        printf("1. Visit New Page\n");
        printf("2. Go Back\n");
        printf("3. Go Forward\n");
        printf("4. Display Current Page\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        getchar(); // consume newline

        switch (choice) {
            case 1:
                printf("Enter URL to visit: ");
                //fgets(url, 100, stdin); // 'stdin' to read string with spaces , 100 is max size
                //url[strcspn(url, "\n")] = 0; // remove newline from fgets
                gets(url);
                createNode(url);
                break;
            case 2:
                goBack();
                break;
            case 3:
                goForward();
                break;
            case 4:
                displayCurrentPage();
                break;
            case 5:
                printf("Exiting browser navigation.\n");
                break;
            default:
                printf("Invalid choice. Please try again.\n");
        }
    } while (choice != 5);

    return 0;
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Define node
struct Node {
    char url[100];
    struct Node *prev;
    struct Node *next;
};

struct Node *current = NULL; // Current page global pointer

// Visit a new page
void visitNewPage(char url[]) {
    struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));
    strcpy(newNode->url, url); // set new node url to given url
    newNode->prev = current;
    newNode->next = NULL;

    if (current != NULL) { // if not first page case
        current->next = newNode;
    }

    current = newNode;
    printf("Visited: %s\n", current->url);
}

// Go back to previous page
void goBack() {
    if (current == NULL || current->prev == NULL) {
        printf("Cannot go back. No previous page.\n");
    } else {
        current = current->prev; // decrement current
        printf("Moved back to: %s\n", current->url);
    }
}

// Go forward to next page
void goForward() {
    if (current == NULL || current->next == NULL) {
        printf("Cannot go forward. No next page.\n");
    } else {
        current = current->next; // increment current
        printf("Moved forward to: %s\n", current->url);
    }
}

// Display current page
void displayCurrentPage() {
    if (current == NULL) {
        printf("No page visited yet.\n");
    } else {
        printf("Current Page: %s\n", current->url);
    }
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
                fgets(url, 100, stdin); // 'stdin' to read string with spaces , 100 is max size
                url[strcspn(url, "\n")] = 0; // remove newline from fgets
                visitNewPage(url);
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

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
// Structure for a BST node
struct Node{
    char word[50];
    char meaning[100];

    struct Node *left, *right;
};


// Function to create a new node
struct Node *createNode(char *word, char *meaning){
    struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));
    strcpy(newNode->word, word);
    strcpy(newNode->meaning, meaning);
    newNode->left = newNode->right = NULL;
    return newNode;
}

// Function to insert a word–meaning pair
struct Node *insert(struct Node *root, char *word, char *meaning){
    if (root == NULL)
        return createNode(word, meaning);
    if (strcmp(word, root->word) < 0)
        root->left = insert(root->left, word, meaning);
    else if (strcmp(word, root->word) > 0)
        root->right = insert(root->right, word, meaning);
    else
        printf("Word already exists in dictionary!\n");
    return root;
}

// Function to search for a word
void search(struct Node *root, char *word){
    if (root == NULL){
        printf("Word not found in dictionary.\n");
        return;
    }
    if (strcmp(word, root->word) == 0){
        printf("Meaning of '%s': %s\n", root->word, root->meaning);
    }
    else if (strcmp(word, root->word) < 0){
        search(root->left, word);
    }
    else{
        search(root->right, word);
    }
}
// Function for in-order traversal (alphabetical order)
void inorder(struct Node *root){
    if (root != NULL){
        inorder(root->left);
        printf("%s : %s\n", root->word, root->meaning);
        inorder(root->right);
    }
}
// Main function
int main(){
    struct Node *root = NULL;
    int choice;
    char word[50], meaning[100];
    while (1){
        printf("\n---- DICTIONARY USING BST ----\n");
        printf("1. Insert Word\n");
        printf("2. Search Word\n");
        printf("3. Display Dictionary (Inorder)\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        getchar(); // to clear newline from input buffer
        switch (choice){
        case 1:
            printf("Enter word: ");
            gets(word);
            printf("Enter meaning: ");
            gets(meaning);
            root = insert(root, word, meaning);
            break;
        case 2:
            printf("Enter word to search: ");
            gets(word);
            search(root, word);
            break;
        case 3:
            printf("\n--- Dictionary Words (A-Z) ---\n");
            inorder(root);
            break;
        case 4:
            printf("Exiting...\n");
            exit(0);
        default:
            printf("Invalid choice! Try again.\n");
        }
    }
    return 0;
}
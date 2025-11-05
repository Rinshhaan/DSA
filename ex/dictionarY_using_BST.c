#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/*

ALGORITHM:
1. Start the program and create an empty BST
2. Read the user’s choice (Insert, Search, or Display).
3. For insertion, create a new node with the word and meaning, and insert it into the BST in sorted order.
4. For searching, compare the word with the current node and move left or right until found.
5. For displaying, traverse the BST in inorder to show words in alphabetical order.
6. Repeat the process until the user chooses to exit.
7. Stop the program.

*/

// 4 functions : struc node *createnode,struct node *insert,void search,void display

struct node{
    char word[50];
    char meaning[50];

    struct node *left,*right;
};


struct node *createNewnode(char *word,char *meaning){ // 2 arguments
    struct node *newnode = (struct node*)malloc(sizeof(struct node));
    strcpy(newnode->word,word);
    strcpy(newnode->meaning,meaning);
    newnode->left = newnode->right = NULL;
    return newnode;
}


struct node *insert(struct node *root,char *word,char *meaning){ // 3 arguments
    if(root == NULL){
        return createNewnode(word,meaning);
    }
    if(strcmp(word,root->word)<0){
        root->left = insert(root->left,word,meaning);
    }else if(strcmp(word,root->word)>0){
        root->right = insert(root->right,word,meaning);
    }else{
        printf("word already exists in dictionary");
    }
    return root;
}

void search(struct node *root,char *word){ // 2 arguments
    if(root == NULL){
        printf("No such word");
    }else if(strcmp(word,root->word)==0){
        printf("%s meaning %s",root->word,root->meaning);
    }else if(strcmp(word,root->word)<0){
        search(root->left,word);
    }else{
        search(root->right,word);
    }
}

// Function for in-order traversal (alphabetical order)
void display(struct node *root){
    if(root != NULL){
        display(root->left);
        printf("%s : %s",root->word,root->meaning);
        display(root->right);
    }
}

int main(){
    struct node *root = NULL; // global pointer
    char word[50];
    char meaning[50];

    int choice;
    while(1){
        printf("\n1) insert 2) search 3) display 4) exit\n");
        printf("Enter your choice: ");
        scanf("%d",&choice);
        getchar(); // to clear newline from input buffer (must)
        switch(choice){
            case 1:
                printf("Enter word: ");
                gets(word);
                printf("Enter meaning");
                gets(meaning);
                root = insert(root,word,meaning);
                break;
            case 2:
                printf("Enter word to search: ");
                gets(word);
                search(root,word);
                break;
            case 3:
                display(root);
                break;
            case 4:
                exit(0);
                break;
        }
    }
    return 0;
}

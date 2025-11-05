#include <stdio.h>
#include <string.h>
#define MAX 1000

// Function to find and replace a word in text
void findAndReplace(char *text, char *find, char *replace){
    char result[MAX] = ""; // Final result
    // char result[MAX];

    char *pos = text;   // The pointer pos walks through each character without using an index like i = 0; i < strlen(text); i++
    //printf("%c", *pos);
    int findLen = strlen(find);
    int replaceLen = strlen(replace);

    while (*pos != '\0'){
        // Check if current position matches the word to find
        if (strncmp(pos, find, findLen) == 0){  // strncmp(pos, find, findLen) → compares the substring starting at pos with the word find, up to findLen characters.If both match (returns 0), it means we found the word
            strcat(result, replace); // Append replacement
            pos += findLen;          // Move forward in text
        }
        else{
            strncat(result, pos, 1); // Append current character
            pos++; // increment by single character
        }
    }
    strcpy(text, result); // Copy result back to original text
}


int main(){
    char text[MAX];
    char find[50], replace[50];

    printf("Enter the text: ");

    fgets(text, MAX, stdin);  // fgets(array variable,size,stdin(read including spaces))
    text[strcspn(text, "\n")] = '\0'; // Remove newline

    printf("Enter the word to find: ");
    scanf("%s", find); // for single words without space
    printf("Enter the word to replace it with: ");
    scanf("%s", replace);

    findAndReplace(text, find, replace);
    printf("\nModified Text:\n%s\n", text);
    return 0;
}
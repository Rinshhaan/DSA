#include <stdio.h>
#include <stdlib.h> // for malloc
#include <string.h>

void traverse(char arr[]){
    char *ptr = arr;
    printf("%c",*(ptr+5));
    //tf("%d\n",*ptr+1);
}

void stringOtherOperations(){
    char arr[50] = "";
    char word[] = "helloooi";
    strcat(arr,"hello");       // concatenate(add) hello to arr
    printf("\n%s",arr);
    strncat(arr,"hello",1);    // concatenate 1 character of hello to arr[]
    printf("\n%s\n",arr);
    printf("%d",strncmp("helloooi",word,9)); // returns 0 if true 
    strcpy(arr,word); // copies words to array and by replacing any existing words in array
    printf("\n%s",arr);
}

int main(){
    char arr[56];
    printf("Enter the sentence: ");
    fgets(arr,56,stdin);
    char value = strcspn(arr,"\n");
    //arr[strcspn(arr,"\n")] = "\0";
    printf("%d",value);
    //scanf("%s",arr); // not takes spaces
    printf("\n%s",arr);
    traverse(arr);
    stringOtherOperations();
    return 0;
}
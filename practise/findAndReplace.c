#include <stdio.h>
#include <string.h>

#define MAX 100

void findAndReplace(char *sentence, char *find, char *replace){
    char result[MAX] = "";   // initialize empty result string
    char *ptr = sentence;   // pointer to traverse the sentence

    int findlen = strlen(find);
    int replacelen = strlen(replace);

    while(*ptr != '\0'){
        // if substring matches the word to find
        if(strncmp(ptr,find,findlen)==0){   // strncmp (word,findingword,upto how many characters scan)
            strcat(result,replace);            // strcat -- // add replacement word
            ptr+=findlen;                    // move pointer forward by length of find
        }else{
            strncat(result,ptr,1);       // strncat
            ptr++;
        }
    }
    strcpy(sentence,result); // copy result back to sentence to show it in main
}

int main(){
    char sentence[100];
    char find[50],replace[50];

    printf("Enter you sentence: ");
    fgets(sentence,MAX,stdin);
    sentence[strcspn(sentence,"\n")] = '\0'; // replace last newline with '\0'

    printf("Enter word to find: ");
    scanf("%s",find);

    printf("Enter word to replace with: ");
    scanf("%s",replace);

    findAndReplace(sentence,find,replace);
    printf("\nModified Text:\n%s\n", sentence);
}
#include <stdio.h>
#include <ctype.h>

#define MAX 100
int top = -1;
char stack[MAX];


/*

ALGORITHM 
1. Initialize an empty stack for operators and an empty postfix expression. 
2. Scan the infix expression from left to right. 
3. For each symbol in the infix expression: 
    o If the symbol is an operand (letter or number), add it to the postfix expression. 
    o If the symbol is (, push it onto the stack. 
    o If the symbol is ): 
         Pop from the stack and append to the postfix expression until a ( is encountered.  Pop and discard the (. 
    o If the symbol is an operator (+, -, *, /, ^): 
         While the stack is not empty, and the top of the stack has higher or equal precedence than the current operator: 
         Pop from the stack and append to the postfix expression. 
         Push the current operator onto the stack. 
4. After the entire infix expression is scanned: 
    o Pop all remaining operators from the stack and append them to the postfix expression

*/


// 3 arrays => infix, stack, postfix
// 5 functions => push,pop,precedence,infixtopostfix,main

void push(char c){
    top++;
    stack[top] = c;
}

char pop(){
    if(top == -1){
        return -1;
    }
    return stack[top--];
}

int precedence(char c){
    if(c == '^'){
        return 3;
    }else if(c == '*' || c == '/'){
        return 2;
    }else if(c == '+' || c == '-'){
        return 1;
    }else{
        return 0;
    }
}

char infixToPostfix(char infix[]){
    char postfix[MAX];
    int i = 0,j=0; // i for infix,j for postfix

    for(i = 0;infix[i] != '\0';i++){
        char c = infix[i];

        if(isalpha(c) || isdigit(c)){
            postfix[j++] = c;
        }else if(c == '('){
            push(c);
        }else if(c == ')'){
            /* pop until matching '(' is found */
            while(top != -1 && stack[top] != '('){
                postfix[j++] = pop();
            }
            pop(); // pop '('
        }else{ // operators case
            while(top != -1 && precedence(stack[top]) >= precedence(c)){
                postfix[j++] = pop();
            }
            push(c); // else push to stack
        }
    }
    while(top != -1){
        postfix[j++] = pop(); // pop all remaining operators from stack
    }
    postfix[j++] = '\0';
    printf("%s\n",postfix);
}

int main(){
    char infix[MAX];

    printf("Enter infix expression: ");
    scanf("%s",infix);

    infixToPostfix(infix);

    return 0;
}
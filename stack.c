#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

#define MAX 4 

// one array
// pointer : Top
// Full Condition : MAX_SIZE - 1
// Empty Condition : top == -1 
// LIFO principle

//! global variables 

int arr[MAX];               //* basically arr[top] 
int top = -1;



void push(int value){

    if(top == MAX-1){                           //! stack full case
        printf("Stack overflow cannot push");
        return;     // stops here — doesn’t continue below
    }    
   
    top++;
    arr[top] = value;
    printf("value %d pushed to stack",value);
}

void pop(){
    int delete_elem;
    if(top == -1){                      //! stack empty case
        printf("Stack empty");
        return;
    }
    delete_elem = arr[top];
    printf("Deleted %d",delete_elem);
    top--;                          // LIFO (delete way)
}

bool isEmpty(){
   return (top == -1); // true (condition met) or false (condition not met)
}

void peek(){
    if(isEmpty()){
        printf("stack empty");
        return;
    }
    printf("Top element is %d",arr[top]);
}

void display(){
    if(top == -1){
        printf("stack empty");
    }
    for(int i=top;i>=0;i--){
        printf("%d\n",arr[i]);
    }
}



int main(){
    int value,choice;

    printf("-----Implementation of stack----");

    do{
        printf("\n1)push\t2)pop\t3)peek\t4)display\t5)exit");
        printf("\nEnter your choice: ");
        scanf("%d",&choice);

        switch(choice){
            case 1:
                printf("Enter the value to be pushed: ");
                scanf("%d",&value);
                push(value);
                break;
            case 2:
                pop();
                break;
            case 3:
                peek();
                break;
            case 4:
                display();
                break;
            case 5:
                exit(0); // exit main function
        }
    }while(2); // 2...

    return 1; // 1
}
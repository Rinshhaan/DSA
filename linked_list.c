#include <stdio.h>
#include <stdlib.h>

struct Node{
    int data;           // created a 'data field'
    struct Node *next;  // created aa 'next field' for struct Node
};

int main(){
    struct Node *head,*second,*third; //! created 3 struct variables(pointers)
    //todo- allocating memmory for struct variables(nodes)
    head = (struct Node*) malloc(sizeof(struct Node)); // creates 1st node and make or store address
    second = (struct Node*) malloc(sizeof(struct Node)); // creates second node and make,store address
    third = (struct Node*) malloc(sizeof(struct Node)); // creates third node and make,store address


    //?[head][1000]->[second][2000]->[third][3000]

    // now assigning values
    head->data = 56;
    (*head).next = second; // stores the address of second(points to second)

    (*second).data = 33;
    second->next = third; // stores address of third(points to third)

    third->data = 22;
    third->next = NULL; // set to null

    //? [56][second add]->[33][third add]->[22][null]    or [56][second add][33][third add][22][null] array type

    struct Node *ptr;
    ptr = head; // ptr points to head
    while(ptr != NULL){
        printf("[%d][%d]->",ptr->data,ptr->next);
        ptr = ptr->next; //! used for incrementing
    }   
    printf("NULL");
    return 0;
}

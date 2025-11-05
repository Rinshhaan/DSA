#include <stdio.h>


int main() { 
    int arr[100], n, target, found = 0; // found = false;

    printf("Enter the number of elements: "); 
    scanf("%d", &n); 

    printf("Enter the elements:\n"); 
    for(int i = 0; i < n; i++) { 
        scanf("%d", &arr[i]); 
    } 

    printf("Enter the element to search: "); 
    scanf("%d", &target); 

    for(int i = 0; i < n; i++) { 
        if(arr[i] == target) { 
            printf("Element found at position %d\n", i); 
            found = 1; 
            break;
         }
        }
        if(!found) { 
            printf("Element not found\n"); 
        } 
        return 0; 
}
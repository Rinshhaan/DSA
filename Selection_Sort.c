#include <stdio.h>
// Function to swap two elements
void swap(int *a, int *b){
    int temp = *a;
    *a = *b;
    *b = temp;
}

// Selection Sort function
void selectionSort(int arr[], int n){
    for (int i = 0; i < n - 1; i++){  // i = 0 to n-1
        int minIndex = i;
        for (int j = i + 1; j < n; j++){  // j = i+1 to n
            if (arr[j] < arr[minIndex]){
                minIndex = j;
            }
        }
        swap(&arr[i], &arr[minIndex]); // passing address
    }
}

// Function to print an array
void printArray(int arr[], int size){
    for (int i = 0; i < size; i++)
        printf("%d ", arr[i]);
    printf("\n");
}

// Main function
int main(){
    int arr[] = {8, 4, 7, 3, 10};
    int n = sizeof(arr) / sizeof(arr[0]); // to get size of array
    printf("Original array: ");
    printArray(arr, n);
    selectionSort(arr, n);
    printf("Sorted array(Selection Sort): ");
    printArray(arr, n);
    return 0;
}
#include <stdio.h>
// Function to swap two elements
void swap(int *a, int *b){
    int temp = *a;
    *a = *b;
    *b = temp;
}

// Partition function
int partition(int arr[], int low, int high){
    int pivot = arr[high]; // pivot as the last element

    int i = low - 1;  // i = -1   , low = 0

    for (int j = low; j < high; j++){
        if (arr[j] < pivot){
            i++;
            swap(&arr[i], &arr[j]);
        }
    }
    swap(&arr[i + 1], &arr[high]);
    return i + 1;
}

// Quick Sort function
void quickSort(int arr[], int low, int high){
    if (low < high){
        int pi = partition(arr, low, high); // partition index

        quickSort(arr, low, pi - 1);        // sort left subarray recursivly

        quickSort(arr, pi + 1, high); // sort right subarray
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

    int n = sizeof(arr) / sizeof(arr[0]); // use this to get number of elements in array

    //printf("%d",n);
    
    printf("Original array: ");
    printArray(arr, n);

    quickSort(arr, 0, n - 1);

    printf("Sorted array (Quick Sort): ");
    printArray(arr, n);

    return 0;
}
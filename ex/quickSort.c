#include <stdio.h>

/*

ALGORITHM:
1. Choose the last element as the pivot.
2. Rearrange the array such that elements less than the pivot are to its left, and elements greater are to its right.
3. Recursively apply the above step to the subarray on the left and right of the pivot.
4. Repeat until the base condition (low >= high) is met.

*/


void swap(int *a,int *b){
    int temp =*a;
    *a = *b;
    *b = temp;
}


int partition(int arr[],int low,int high){
    int pivot = arr[high]; // pivot set
    int i = low-1;    // 0 - 1 = -1


    for(int j = low;j<high;j++){  // 1 for loop low to high
        if(arr[j]<pivot){  // 1 if arr[j]<pivot
            i++;
            swap(&arr[i],&arr[j]);
        }
    }
    swap(&arr[i+1],&arr[high]);
    return i+1;
}

void quickSort(int arr[],int low,int high){
    if(low < high){
        int pi = partition(arr,low,high);

        quickSort(arr,low,pi-1); // solve left half recursively
        quickSort(arr,pi+1,high); // solve right half recursively
    }
}


void printArray(int arr[],int size){
    for(int i = 0;i < size;i++){
        printf("%d",arr[i]);
    }
    printf("\n");
}

void main(){
    int arr[] = {3,7,1,8,2};
    int size  = sizeof(arr) /sizeof(arr[0]);

    printArray(arr,size);

    int low = 0,high = size-1;
    quickSort(arr,low,high);

    printArray(arr,size);
}
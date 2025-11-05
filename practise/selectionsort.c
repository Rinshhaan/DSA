#include <stdio.h>

// selection sort makes the minIndex and compare all other elements and swaps..and then increments and continues
// functions used swap,selectionsort,printArray

void swap(int *a,int *b){
    int temp = *a;
    *a = *b;
    *b = temp;
}

void selectionSort(int arr[],int size){
    for(int i = 0;i<size-1;i++){ 
        int minIndex = i;
        for(int j = i+1;j<size;j++){
            if(arr[j]<arr[minIndex]){
                minIndex = j;
            }
        }
        swap(&arr[i],&arr[minIndex]);
    }
}

void printArray(int arr[],int size){
    for(int i = 0;i<size;i++){
        printf("%d ",arr[i]);
    }
    printf("\n");
}


void main(){
    int arr[] = {3,6,1,8,2};
    int size = sizeof(arr) / sizeof(arr[0]);

    printArray(arr,size);
    selectionSort(arr,size);
    printArray(arr,size);
}
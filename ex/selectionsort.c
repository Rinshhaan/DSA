#include <stdio.h>

/*

ALGORITHM:
1.Start with the first element as the current minimum.
2. Compare it with all other elements to find the true minimum.
3. Swap the minimum element with the current element.
4. Move to the next element and repeat until the entire array is sorted.

*/




// selection sort makes the minIndex and compare all other elements and swaps..and then increments and continues
// functions used swap,selectionsort,printArray

void swap(int *a,int *b){
    int temp = *a;
    *a = *b;
    *b = temp;
}

void selectionSort(int arr[],int size){
    for(int i = 0;i<size-1;i++){        // outer loop : index 0 to n-1
        int minIndex = i;
        for(int j = i+1;j<size;j++){    // inner loop : index i+1 to n
            if(arr[j]<arr[minIndex]){  // ARR[J]
                minIndex = j;
            }
        }
        swap(&arr[i],&arr[minIndex]); // ARR[I]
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
    selectionSort(arr,size); // ONLY ARR AND SIZE NEEDED
    printArray(arr,size);
}
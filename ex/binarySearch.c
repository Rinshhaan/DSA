#include <stdio.h>

/*

ALGORITHM (ITERATIVE)
Set two pointers: low = 0 (start index),high = n-1 (end index)
1.While low <= high:
2.Calculate mid = (low + high) / 2
3.If arr[mid] == key, return mid (element found).
4.Else if key < arr[mid], set high = mid - 1 (move to left half). Else set low = mid + 1 (move to right half).
5.If low > high, element not found. Return -1.

ALGORITHM (RECURSIVE)
1.If low > high, return -1 (element not found). Calculate mid = (low + high)/2.
2.If arr[mid] == key, return mid.
3.If key < arr[mid], search in low tomid-1.
4.If key > arr[mid], search in mid+1 to high.

*/


int recursiveBinarySearch(int arr[],int low,int high,int key){
    if(low > high){  // low > high
        return -1; // base case
    }

    int mid = (low+high)/2;
    if(arr[mid] == key){
        return mid; // return mid
    }else if(key < arr[mid]){
        return recursiveBinarySearch(arr,low,mid-1,key);
    }else{
        return recursiveBinarySearch(arr,mid+1,high,key);
    }
}

int iterativeBinarySearch(int arr[],int low,int high,int key){
    while(low<=high){
        int mid = (low+high)/2;
        if(arr[mid] == key){
            return mid;
        }else if(key < arr[mid]){
            high = mid - 1;
        }else{
            low = mid + 1;
        }
    }
    return -1;
}


int main(){
    int arr[50];
    int n,key;
    printf("no. of terms: ");
    scanf("%d",&n);

    printf("Enter elements as ordered (ascending): ");
    for(int i = 0;i<n;i++){
        scanf("%d",&arr[i]);
    }

    printf("Enter key to search");
    scanf("%d",&key);

    int recursive = recursiveBinarySearch(arr,0,n-1,key);
    int iterative = iterativeBinarySearch(arr,0,n-1,key);

    if(iterative == -1){
        printf("not found");
    }else{
        printf("%d found at index %d",key,recursive);
    }
}
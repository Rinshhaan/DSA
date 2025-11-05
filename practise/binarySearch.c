#include <stdio.h>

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